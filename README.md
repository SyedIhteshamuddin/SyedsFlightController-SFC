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
 SFC is a custom STM32F722-based flight controller PCB for model rockets. It senses motion, altitude and high-g shocks, logs data to a microSD card, drives two fin servos and two parachute pyro channels (with a hardware arming jumper), and runs from a LiPo that charges from USB-C.

---


## Bill of Materials (BOM)

| Reference | Qty | Component / Value | Footprint |
|:---|:---:|:---|:---|
| BUZZER1 | 1 | SMD-9650-3327 | SMD L9.0 × W9.0 |
| C1, C29, C30, C31 | 4 | 1µF | 0201 |
| C2, C4, C6, C7, C8, C9, C11, C32, C42 | 9 | 10µF | 0402 |
| C3 | 1 | 44µF | 0805 |
| C5 | 1 | 47nF | 0201 |
| C10, C16, C19, C20, C21, C22, C24, C25, C26, C27, C28, C37, C38, C40, C41 | 15 | 100nF | 0201 |
| C12, C13, C14, C17, C18 | 5 | 22µF | 0805 |
| C15, C23 | 2 | 2.2µF | 0201 |
| C33, C34 | 2 | 20pF | 0201 |
| C35, C36 | 2 | 6.8pF | 0201 |
| C39 | 1 | 50µF | 0805 |
| Card1 | 1 | TF-01A | TF-01A |
| D1 | 1 | LED | 0402 |
| J1, J6, J7 | 3 | 2-pin Screw Terminal | Xinya XY308, 2.54mm |
| J2, J3 | 2 | 3-pin Header | 1×03, 2.54mm |
| J4 | 1 | UART Header | 1×04, 2.54mm |
| J5 | 1 | ARM Header | 1×02, 2.54mm |
| L1 | 1 | 1µH | Murata DFE252012F |
| L2 | 1 | 1.5µH | SMD L4.0 × W4.0 |
| L3 | 1 | 5.6µH | SMD L3.0 × W3.0 |
| L4 | 1 | FCM1608KF-601T03 | 0603 |
| Q1, Q2, Q3 | 3 | AO3400A MOSFET | SOT-23 |
| R1, R2 | 2 | 5.1kΩ | 0201 |
| R3, R4, R5, R6, R7, R11, R12, R13, R22, R26, R29, R32 | 12 | 10kΩ | 0201 |
| R8 | 1 | 383Ω | 0201 |
| R9 | 1 | 5.23kΩ | 0201 |
| R10 | 1 | 30.1kΩ | 0201 |
| R14, R23, R28, R34 | 4 | 100kΩ | 0402 |
| R15 | 1 | 22.1kΩ | 0201 |
| R16, R17, R18, R19, R20, R21 | 6 | 10kΩ | 0201 |
| R24, R30, R33 | 3 | 47kΩ | 0201 |
| R25, R27, R31 | 3 | 100Ω | 0201 |
| SW1, SW2 | 2 | TS-1088-AR02016 | SMD Tactile Switch |
| U1 | 1 | BQ25883RGER | VFQFPN-24 |
| U2 | 1 | TPS63070RNMR | VQFN-15 |
| U3 | 1 | LMR51430XDDCR | SOT-23-6 |
| U4 | 1 | BMP580 | LGA-10 |
| U5 | 1 | ICM-45686 | LGA-14 |
| U6 | 1 | STM32F722RETx | LQFP-64 |
| U7 | 1 | ADXL375BCCZ | LGA-14 |
| USB1 | 1 | TYPE-C 16PIN 2MD | USB-C SMD |
| X1 | 1 | X322525MOB4SI | Crystal 3.2 × 2.5mm |
| X2 | 1 | Q13FC1350000400 | FC-135R |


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

# Project Gallery

## SCHEMATIC


<h2 align="center">FINAL SCHEMATIC VIEW</h3>
<img width="1236" height="876" alt="SFC Schematic" src="https://github.com/user-attachments/assets/31a136d4-b7ff-4431-9270-306548ecbfe3" />

<h2 align="center">STM32 SCHEMATIC VIEW</h3>
<img width="1646" height="791" alt="STM32-Microcontroller Schematic" src="https://github.com/user-attachments/assets/59396f12-f334-4663-8c77-6583467dd27b" />

Schematic was the most time-consuming part here, Assigning corrects LABELs to each respective components and match exactly with the labels of the microcontroller was challenging!
I have 0 ERC errors and each and every pin matches exactly with its respective parts and pins on STM32CUBEMX software!


---

## PCB LAYOUT


<h2 align="center">FINAL ROUTING VIEW</h3>
<img width="1010" height="831" alt="SFC- Routing View" src="https://github.com/user-attachments/assets/9425e5a4-42e0-4d25-90a9-065ac580f66b" />

<h2 align="center">PCB F.Cu VIEW</h3>
<img width="1015" height="838" alt="SFC - F Cu View" src="https://github.com/user-attachments/assets/687e905d-7499-4fe0-9887-c56feb25a568" />

<h2 align="center">PCB B.Cu VIEW</h3>
<img width="1083" height="856" alt="SFC - B Cu View" src="https://github.com/user-attachments/assets/48089c5d-9c99-446c-90f3-5bd7d52f2b2a" />

<h2 align="center">PCB Silkscreen VIEW</h3>
<img width="1072" height="843" alt="SFC - Silkscreen View" src="https://github.com/user-attachments/assets/2dc68ea0-531d-4d0c-9fb8-d3bfe829f720" />

I have manually routed the PCB. The PCB has 0 errors (DRC) except silkscreen warnings. THE CLERANCE WARNINGS WERE IRRITATING!!!!!!! after struggling alot later i solved it too :)
This is the most complex pcb i have ever designed YET!

---

## 3D VIEW

<h2 align="center">PCB ISOMETRIC VIEW</h3>
<img width="1316" height="896" alt="SFC IsometricView" src="https://github.com/user-attachments/assets/b25c9e09-967d-49b5-bda6-8a6488005461" />

<h2 align="center">PCB TOP VIEW</h3>
<img width="1189" height="921" alt="SFC TopView" src="https://github.com/user-attachments/assets/f7cc2760-cda4-4410-b54f-aae6f013ca80" />

<h2 align="center">PCB BACK VIEW</h3>
<img width="1147" height="920" alt="SFC BackView" src="https://github.com/user-attachments/assets/53394f0a-515d-4f59-ab0d-ec99fef489db" />

<h2 align="center">SFC MAGAZINE</h3>
<img width="1587" height="2245" alt="SFC Magazine" src="https://github.com/user-attachments/assets/48376536-2129-417a-a592-3c9ce429401d" />


---

## FIRMWARE

<h2 align="center">PIN ASSIGNMENT</h3>
<img width="1919" height="909" alt="PIN ASSIGNMENT " src="https://github.com/user-attachments/assets/107884c8-36c6-4dc7-9321-ab580c6ec521" />

<h2 align="center">VSCODE DASHBOARD</h3>
<img width="1916" height="1038" alt="Screenshot 2026-12-19 235736" src="https://github.com/user-attachments/assets/b14f6adb-8b14-43cc-ad27-20b8d8080b5e" />

<h2 align="center">FIRMWARE TUTORIAL</h3>
<img width="1769" height="885" alt="Screenshot 2026-12-20 140528" src="https://github.com/user-attachments/assets/f8595862-88f4-4bad-8817-7db7d5e06df0" />

IM NOOB WHEN IT COMES TO FIRMWARE, so i had to learn everything from scartch and understand what each and everything is meant for! i took assistance of AI to help me understand better!


---

# BEST PHOTO OF THE PROJECT! (hmm... very complex)

<img width="1631" height="861" alt="Screenshot 2026-12-17 171824" src="https://github.com/user-attachments/assets/12c54cdd-3af8-453a-ad60-8ce9491f01e4" />


> **Note:** Check journal.md for my project journaling! 

---
## AI Usage

 I used AI for assistance in Firmware and component searching. Rest all work is done by me!

---

## Credits

- **HackClub:** - for organizing the program
- **@notaroomba:** - for guides and resources

---

## License

OPEN SOURCE, enjoy :) 

( I aint responsible if it turns out to be a ATOM bomb 💀).











