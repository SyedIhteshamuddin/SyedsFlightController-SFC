/*
 * flight.c - SFC flight logic for STM32 HAL
 */

#include "flight.h"
#include "main.h"
#include <math.h>
#include <stdio.h>
#include <string.h>

#define FLIGHT_SIMULATE 1

extern ADC_HandleTypeDef  hadc1;
extern TIM_HandleTypeDef  htim2;
extern UART_HandleTypeDef huart6;

/* ---------------- Tunables ---------------- */
#define ADC_VREF_MV                 3300UL
#define ADC_MAX                     4095UL
#define DIV_RATIO_X1000             3128UL  
#define CONTINUITY_MIN_MV           1000UL
#define BOOST_ACCEL_G               3.0f
#define BURNOUT_ACCEL_G             1.5f
#define APOGEE_DROP_M               3.0f
#define MAIN_DEPLOY_ALT_M           150.0f
#define MIN_TIME_BEFORE_APOGEE_MS   4000UL
#define PYRO_PULSE_MS               1000UL
#define ARM_DELAY_MS                3000UL
#define LOW_BAT_MV                  7000UL
#define KP_ROLL                     0.5f

/* ---------------- Types ---------------- */
typedef enum { ST_IDLE, ST_ARMED, ST_BOOST, ST_COAST, ST_DESCENT, ST_LANDED } State;
static const char *STATE_NAMES[] = { "IDLE", "ARMED", "BOOST", "COAST", "DESCENT", "LANDED" };

typedef struct {
  float accelG;     
  float altM;       
  float rollRate;   
} Sample;

typedef struct {
  GPIO_TypeDef *port;
  uint16_t      pin;
  uint8_t       ready;   
  uint8_t       fired;
  uint32_t      offAt;   
} Pyro;

/* ---------------- Module state ---------------- */
static State    state = ST_IDLE;
static uint32_t stateSince = 0;
static uint32_t launchTime = 0;
static Pyro     pyro[2] = {
  { PYRO1_FIRE_GPIO_Port, PYRO1_FIRE_Pin, 0, 0, 0 },
  { PYRO2_FIRE_GPIO_Port, PYRO2_FIRE_Pin, 0, 0, 0 },
};

/* ---------------- Small helpers ---------------- */
static void log_str(const char *s)
{
  HAL_UART_Transmit(&huart6, (uint8_t *)s, (uint16_t)strlen(s), 50);
}

static uint16_t adc_read(uint32_t channel)
{
  ADC_ChannelConfTypeDef cfg = {0};
  uint16_t v = 0;
  cfg.Channel      = channel;
  cfg.Rank         = 1;
  cfg.SamplingTime = ADC_SAMPLETIME_480CYCLES;   
  HAL_ADC_ConfigChannel(&hadc1, &cfg);
  HAL_ADC_Start(&hadc1);
  if (HAL_ADC_PollForConversion(&hadc1, 10) == HAL_OK) {
    v = (uint16_t)HAL_ADC_GetValue(&hadc1);
  }
  HAL_ADC_Stop(&hadc1);
  return v;
}

static uint32_t adc_to_mv(uint16_t counts)
{
  return ((uint32_t)counts * ADC_VREF_MV) / ADC_MAX;
}

static uint32_t battery_mv(void)
{
  return (adc_to_mv(adc_read(ADC_CHANNEL_10)) * DIV_RATIO_X1000) / 1000UL;
}

static uint8_t continuity_ok(uint32_t channel)
{
#if FLIGHT_SIMULATE
  (void)channel;
  return 1;
#else
  return adc_to_mv(adc_read(channel)) > CONTINUITY_MIN_MV;
#endif
}
static void beep(uint32_t ms)
{
  HAL_GPIO_WritePin(BUZZER_GPIO_Port, BUZZER_Pin, GPIO_PIN_SET);
  HAL_Delay(ms);
  HAL_GPIO_WritePin(BUZZER_GPIO_Port, BUZZER_Pin, GPIO_PIN_RESET);
  HAL_Delay(ms);
}

static void beep_code(uint8_t n)
{
  while (n--) beep(150);
}

static void change_state(State next)
{
  char buf[40];
  state = next;
  stateSince = HAL_GetTick();
  snprintf(buf, sizeof(buf), "STATE -> %s\r\n", STATE_NAMES[next]);
  log_str(buf);
}

/* ---------------- Servos (50 Hz, 1 us per timer tick) ---------------- */
static void servo_set_deg(uint32_t channel, float deg)
{
  if (deg < 0.0f)   deg = 0.0f;
  if (deg > 180.0f) deg = 180.0f;
  __HAL_TIM_SET_COMPARE(&htim2, channel, (uint32_t)(1000.0f + deg * (1000.0f / 180.0f)));
}

static void servo_init(void)
{
  uint32_t timclk = HAL_RCC_GetPCLK1Freq();
  if ((RCC->CFGR & RCC_CFGR_PPRE1) != RCC_CFGR_PPRE1_DIV1) timclk *= 2U;
  __HAL_TIM_SET_PRESCALER(&htim2, (timclk / 1000000UL) - 1UL);
  __HAL_TIM_SET_AUTORELOAD(&htim2, 19999UL);
  HAL_TIM_GenerateEvent(&htim2, TIM_EVENTSOURCE_UPDATE);   
  servo_set_deg(TIM_CHANNEL_1, 90.0f);
  servo_set_deg(TIM_CHANNEL_2, 90.0f);
  HAL_TIM_PWM_Start(&htim2, TIM_CHANNEL_1);
  HAL_TIM_PWM_Start(&htim2, TIM_CHANNEL_2);
}

static void run_fins(const Sample *s)
{
  float cmd = 90.0f;
  if (state == ST_BOOST || state == ST_COAST) cmd = 90.0f - KP_ROLL * s->rollRate;
  if (cmd < 60.0f)  cmd = 60.0f;
  if (cmd > 120.0f) cmd = 120.0f;
  servo_set_deg(TIM_CHANNEL_1, cmd);
  servo_set_deg(TIM_CHANNEL_2, 180.0f - cmd);
}

/* ---------------- Pyro ---------------- */
static void fire_pyro(int ch)
{
  char buf[32];
  Pyro *p;
  if (ch < 0 || ch > 1) return;
  p = &pyro[ch];
  if (!p->ready || p->fired) return;     
  if (state != ST_DESCENT) return;       
  HAL_GPIO_WritePin(p->port, p->pin, GPIO_PIN_SET);
  p->fired = 1;
  p->offAt = HAL_GetTick() + PYRO_PULSE_MS;
  snprintf(buf, sizeof(buf), "PYRO FIRE ch=%d\r\n", ch + 1);
  log_str(buf);
}

static void service_pyro(void)
{
  int i;
  for (i = 0; i < 2; i++) {
    if (pyro[i].offAt != 0U && (int32_t)(HAL_GetTick() - pyro[i].offAt) >= 0) {
      HAL_GPIO_WritePin(pyro[i].port, pyro[i].pin, GPIO_PIN_RESET);
      pyro[i].offAt = 0U;
    }
  }
}

/* ---------------- Sensors ---------------- */
static void read_sensors(Sample *s)
{
#if FLIGHT_SIMULATE
  
  static float    vel = 0.0f, alt = 0.0f;
  static uint32_t last = 0;
  uint32_t now = HAL_GetTick();
  float dt = (float)(now - last) / 1000.0f;
  float t  = (float)now / 1000.0f;
  float acc = 1.0f;
  last = now;
  if (dt <= 0.0f || dt > 0.5f) dt = 0.01f;

  if (t > 12.0f && t <= 14.0f) {                   
    acc = 6.0f;
    vel += (acc - 1.0f) * 9.81f * dt;
  } else if (t > 14.0f && alt > 0.0f) {
    if (vel > 0.0f) { acc = 0.1f; vel -= 9.81f * dt; }   
    else            { acc = 1.0f; vel = -20.0f; }        
  }
  alt += vel * dt;
  if (alt < 0.0f) { alt = 0.0f; vel = 0.0f; }

  s->accelG   = acc;
  s->altM     = alt;
  s->rollRate = 5.0f * sinf(t);
#else
  /* TODO real drivers:
       ICM-45686 on SPI1 (CS=PA4)  -> s->rollRate, s->accelG
       BMP580 on I2C1              -> pressure -> s->altM
       ADXL375 on I2C1 (0x53)      -> accel beyond the IMU's range      */
  s->accelG = 1.0f; s->altM = 0.0f; s->rollRate = 0.0f;
#endif
}

/* ---------------- State machine ---------------- */
static void update_state(const Sample *s, uint32_t now)
{
  static uint8_t count = 0;
  static float   maxAlt = 0.0f;

  switch (state) {
    case ST_IDLE: {
      static uint32_t okSince = 0;
      uint8_t c1 = continuity_ok(ADC_CHANNEL_11);   /* PYRO1_SENSE, PC1 */
      uint8_t c2 = continuity_ok(ADC_CHANNEL_12);   /* PYRO2_SENSE, PC2 */
      if (c1 || c2) {
        if (okSince == 0U) okSince = now;
        if ((now - okSince) > ARM_DELAY_MS) {
          pyro[0].ready = c1;
          pyro[1].ready = c2;
          change_state(ST_ARMED);
          beep_code((uint8_t)(c1 + c2));            
        }
      } else {
        okSince = 0U;    
      break;
    }
    case ST_ARMED:
      count = (s->accelG > BOOST_ACCEL_G) ? (uint8_t)(count + 1U) : 0U;
      if (count >= 5U) {                           
        launchTime = now;
        HAL_GPIO_WritePin(BQ_CE_GPIO_Port, BQ_CE_Pin, GPIO_PIN_SET);  
        count = 0U;
        change_state(ST_BOOST);
      }
      break;

    case ST_BOOST:
      count = (s->accelG < BURNOUT_ACCEL_G) ? (uint8_t)(count + 1U) : 0U;
      if (count >= 5U) { count = 0U; maxAlt = 0.0f; change_state(ST_COAST); }
      break;

    case ST_COAST:
      if (s->altM > maxAlt) maxAlt = s->altM;
      if ((now - launchTime) > MIN_TIME_BEFORE_APOGEE_MS && s->altM < (maxAlt - APOGEE_DROP_M)) {
        count++;
      } else {
        count = 0U;
      }
      if (count >= 5U) {
        count = 0U;
        log_str("APOGEE detected\r\n");
        change_state(ST_DESCENT);
        fire_pyro(0);                               
      }
      break;

    case ST_DESCENT: {
      static float    lastAlt = 0.0f;
      static uint32_t lastAltT = 0;
      if (s->altM < MAIN_DEPLOY_ALT_M) fire_pyro(1);               
      if ((now - lastAltT) >= 10000UL) {                          
        if (fabsf(s->altM - lastAlt) < 1.0f && (now - stateSince) > 10000UL) {
          change_state(ST_LANDED);
        }
        lastAlt  = s->altM;
        lastAltT = now;
      }
      break;
    }
    case ST_LANDED: {
      static uint32_t lastBeep = 0;
      if ((now - lastBeep) > 5000UL) { lastBeep = now; beep(400); }   
      break;
    }
  }
}

/* ---------------- Public API ---------------- */
void Flight_Init(void)
{
  
  HAL_GPIO_WritePin(PYRO1_FIRE_GPIO_Port, PYRO1_FIRE_Pin, GPIO_PIN_RESET);
  HAL_GPIO_WritePin(PYRO2_FIRE_GPIO_Port, PYRO2_FIRE_Pin, GPIO_PIN_RESET);
  HAL_GPIO_WritePin(BUZZER_GPIO_Port, BUZZER_Pin, GPIO_PIN_RESET);
  HAL_GPIO_WritePin(BQ_CE_GPIO_Port, BQ_CE_Pin, GPIO_PIN_RESET);   

  servo_init();
  log_str(FLIGHT_SIMULATE ? "SFC v0.1 (SIMULATION)\r\n" : "SFC v0.1\r\n");
}

void Flight_Update(void)
{
  static uint32_t lastTick = 0;
  static uint32_t lastBat  = 0;
  static uint16_t logDiv   = 0;
  uint32_t now = HAL_GetTick();
  Sample s;

  service_pyro();                          
  if ((now - lastTick) < 10U) return;      
  lastTick = now;

  read_sensors(&s);
  update_state(&s, now);
  run_fins(&s);

  if (++logDiv >= 50U) {                  
    char buf[96];
    logDiv = 0U;
    snprintf(buf, sizeof(buf), "%lu,%s,alt_cm=%ld,acc_mg=%ld\r\n",
             (unsigned long)now, STATE_NAMES[state],
             (long)(s.altM * 100.0f), (long)(s.accelG * 1000.0f));
    log_str(buf);
  }

  if ((now - lastBat) >= 1000U) {          
    lastBat = now;
    if (state == ST_IDLE && battery_mv() < LOW_BAT_MV) log_str("WARN: low battery\r\n");
  }
}
