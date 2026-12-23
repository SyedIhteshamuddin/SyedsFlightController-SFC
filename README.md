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
| Firmware | STM32CUBEMX | State machine, and a built-in simulation mode |

---

## Project Gallery

### SCHEMATIC

<h2 align="center">FINAL SCHEMATIC VIEW</h3>
<img width="1236" height="876" alt="SFC Schematic" src="https://github.com/user-attachments/assets/31a136d4-b7ff-4431-9270-306548ecbfe3" />

<h2 align="center">STM32 SCHEMATIC VIEW</h3>
<img width="1646" height="791" alt="STM32-Microcontroller Schematic" src="https://github.com/user-attachments/assets/59396f12-f334-4663-8c77-6583467dd27b" />

Schematic was the most time-consuming part here, Assigning corrects LABELs to each respective components and match exactly with the labels of the microcontroller was challenging!
I have 0 ERC errors and each and every pin matches exactly with its respective parts and pins on STM32CUBEMX software!


---

### PCB LAYOUT

<h2 align="center">FINAL ROUTING VIEW</h3>
<img width="1010" height="831" alt="SFC- Routing View" src="https://github.com/user-attachments/assets/9425e5a4-42e0-4d25-90a9-065ac580f66b" />

<h2 align="center">PCB F.Cu VIEW</h3>
<img width="1015" height="838" alt="SFC - F Cu View" src="https://github.com/user-attachments/assets/687e905d-7499-4fe0-9887-c56feb25a568" />














