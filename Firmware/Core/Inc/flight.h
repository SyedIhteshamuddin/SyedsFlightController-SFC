/*
 * flight.h - SFC flight logic
 * Public interface: call Flight_Init() once, then Flight_Update() in the main loop.
 */
#ifndef FLIGHT_H
#define FLIGHT_H

#ifdef __cplusplus
extern "C" {
#endif

void Flight_Init(void);   
void Flight_Update(void);  

#ifdef __cplusplus
}
#endif

#endif /* FLIGHT_H */
