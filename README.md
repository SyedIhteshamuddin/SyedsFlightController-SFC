<h1 align="center">SyedsFlightController-SFC</h1>

---

<h2 align="center">A Custom STM32 Flight Controller with Advance Mechanisms by Ihtesham</h3>

<p align="center">
  <img src="https://img.shields.io/badge/STM32-03234B?style=for-the-badge&logo=stmicroelectronics&logoColor=white" alt="STM32">
  <img src="https://img.shields.io/badge/KiCad-314CB0?style=for-the-badge&logo=kicad&logoColor=white" alt="KiCad">
</p>

<p align="center">
<img width="750" height="556" alt="sfc magazine pic (2)" src="https://github.com/user-attachments/assets/6a6f03c6-29e2-4e74-b9ac-0780150ddca2" />
</p>


## Hardware

- STM32F722RETx (The Micro Controller)
- Battery Charger
- MicroSD Card
- IMU
- USB-C
- High-G Accelerometer
- UART Header
- 2 Pyro Channels
- Pressure Sensor
- 5V Buck-Boost
- 3.3V Buck
- Crystals
- Buttons
- Battery Voltage Sensor
- Servos
- Decoupling Capacitors
- Buzzer

> **Note:** This ReadME is writtern by Syed Ihteshamuddin (human ofc), So if some mistakes are occurred please highlight.

---

## Overview 

I have spent over 70+ hours on this project. And I have learned alot while doing this project!
 SFC is a custom STM32F722-based flight controller PCB for model rockets. It senses motion, altitude and high-g shocks, logs data to a microSD card, drives two fin/TVC servos and two parachute pyro channels (with a hardware arming jumper), and runs from a 2S LiPo that charges over USB-C.

---

## Features

| Name | Main part | What it does |
|---|---|---|
| Microcontroller | STM32F722RET6 | The brain: reads sensors over SPI/I2C, runs the flight state machine, drives servos and pyro channels. |
| IMU | ICM-45686 | Measures acceleration and rotation, so the rocket knows how it is pointing. |
| Pressure sensor | BMP580 | Measures air pressure to calculate altitude. |
| High-G accelerometer | ADXL375 | Measures up to ±200 g, covering shocks beyond the IMU's range. |
| microSD card | TF-01A socket (4-bit) | Stores flight logs that can be read on a computer after landing. |
| USB-C | 16-pin USB-C connector | Provides 5 V for charging and USB data to the STM32 for programming. |
| Battery charger | BQ25883, screw terminal J1 | Charges a 2-cell LiPo (up to 8.4 V) from USB. |
| 5 V buck-boost | TPS63070 | Makes a steady 5 V from the battery (2 V to 16 V in) to power the servos. |
| 3.3 V buck | LMR51430 | A 3.3 V rail for the MCU, sensors and microSD. |
| Crystals | 25 MHz | Give the STM32 accurate main and low-speed clocks. |
| Buttons | RESET and BOOT | RESET restarts the MCU. BOOT selects the built-in USB bootloader. |
| Servo outputs | Pin headers | PWM outputs to move fins. |
| Pyro channels | 2 × AO3400A MOSFETs | Ejection charges for parachute deployment. |
| Arming jumper | 2-pin header J5 | Hardware safety switch |
| Battery voltage sensor | 100k & 47k Resistors | Reads the battery voltage for low-battery warnings and logging. |
| Buzzer | SMD active buzzer | To find the rocket post-landing. |
| UART header | 4-pin USART6 | Connects a GPS, serial debug. |
| Decoupling | 100 nF, 1 µF and 10 µF capacitors | Stabilize the STM32 supply pins. |
| Firmware | STM32CUBEMX | State machine IDLE, ARMED, BOOST, COAST, DESCENT, LANDED, with pyro safety rules, fin control and a built-in simulation mode. |




















