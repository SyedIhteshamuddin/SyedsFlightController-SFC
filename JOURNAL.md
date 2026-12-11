---
title: "  SyedsFlightController"
author: "Syed Ihteshamuddin"
description: "A Custom Flight Controller"
created_at: "2026-12-06"
---

## December 6th: Getting Started with the project!

First, i read through the guide https://fabricate.hackclub.com/docs/guides-flight-controller and took the overall idea from it!
Then made a new repo for the project.
Made a new project in Kicad and organized files in files explorer!
Added custom parts in kicad, assigned each of the component's symbol, footprint and 3d models of it!

<img width="1182" height="843" alt="Screenshot 2026-12-07 020006" src="https://github.com/user-attachments/assets/05113148-57f7-4803-a4e0-fa187c44e607" />
<img width="906" height="255" alt="Screenshot 2026-12-07 020544" src="https://github.com/user-attachments/assets/68306fda-f57d-43b5-a1ab-75f0bd2726d3" />


[https://lapse.hackclub.com/timelapse/T-beED0yLj9i](https://lapse.hackclub.com/timelapse/T-beED0yLj9i)

**Total time: 5h**

---

## December 8th: SFC- Schematics Part-1

Completed the schematics of: USB-C, Battery Charger, 5v buck-boost, 3.3v buck !!

<img width="767" height="365" alt="5v buck boost" src="https://github.com/user-attachments/assets/dda37ee7-8d65-42af-8a04-1e7b508e7210" />

<img width="766" height="646" alt="Battery" src="https://github.com/user-attachments/assets/b9c0936a-66eb-43d7-bf1f-23f8a68d9b7e" />

<img width="700" height="726" alt="USB " src="https://github.com/user-attachments/assets/29951ce3-68fd-47df-a452-1f13af81f2ca" />


<img width="611" height="347" alt="3 3v buck" src="https://github.com/user-attachments/assets/4750ecdb-c108-43d2-807e-89d6fa014209" />


https://lapse.hackclub.com/timelapse/qMWKpfW8axcn

**Total time: 3h 30min**

---

## December 9th: Schematics Part-2 & STM32CUBEMX Setup

Completed the schematics of: IMU, Pressure Sensor, MicroSD Card !! (60% of the schematic is done!)
Also, Setup of STM32CubeMX and selection of the correct chip is completed!
Double checked whether the pins in schematic allign with the ones in STM32cubemx.

<img width="1907" height="912" alt="Screenshot 2026-12-10 002309" src="https://github.com/user-attachments/assets/a26b267f-98b3-4ee5-a87d-89f0d51bfecb" />


<img width="1261" height="860" alt="Screenshot 2026-12-10 002233" src="https://github.com/user-attachments/assets/3a9b5bf1-d45b-4044-9228-de695844b1c0" />

https://lapse.hackclub.com/timelapse/GpZXDktvcqqj

**Total time: 3h 5min**

---

## December 10th: Schematics Part-3 & STM32CUBEMX Pin assignment almost done!

Completed the schematics of: STM32 (The microcontroller), Crystals, decoupling, buttons, Servos  !! (85% of the schematic is done!)
Pin Assignment of the firmware chip in STM32CUBEMX software is almost completed.
checked if pins match the ones in schematic (very imp task btw).

<img width="1856" height="881" alt="Screenshot 2026-12-11 005049" src="https://github.com/user-attachments/assets/62a20569-5fb5-4765-9203-0303426ca858" />

<img width="1629" height="813" alt="Screenshot 2026-12-11 004727" src="https://github.com/user-attachments/assets/aca662e9-18aa-432b-b859-52355e2f1be6" />

<img width="1573" height="462" alt="Screenshot 2026-12-11 004748" src="https://github.com/user-attachments/assets/8269584f-d618-448c-9117-20934abd662f" />

https://lapse.hackclub.com/timelapse/W43dIty5wlUo

**Total time: 4h 50min**

---

## December 11th: Schematics Part-4 & STM32CUBEMX Pin assignment 100% done!

in these 7+ hours i have done allllot of things! I WAS STRUGGLING TO ADD NEW COMPONENTS IN THE PROJECT! , i had done alot of mistakes too (check some of my mistakes below) unfortunately i had to use AI to help me out and it was pretty effective! 
Finally ALL PINS MATCH WITH SCHEMATICs AND STM32CUBEMX! (VERY HECTIC WORK)
*I HAVE ADDED MANY UNIQUE THINGS IN THIS PROJECT (besides from the guide- which i took it as reference) SUCH AS :
2 pyro channels- The most important job after stabilization is recovery. Servos can't deploy a parachute, but a small igniter or ejection charge can.
Buzzer- to make it easier to find the rocket by sound creation.
Battery voltage senser- It helps you avoid launching on a low battery and lets you log voltage during flight.
High-g accelerometer,UART Headers soo on!*
ALSO COMPLETEDD THE SCHEMATIC 100%

<img width="738" height="534" alt="Screenshot 2026-12-11 204517" src="https://github.com/user-attachments/assets/91994a3e-5fc6-45b6-bf4d-24d9f74864a7" />
<img width="1113" height="776" alt="Screenshot 2026-12-11 224314" src="https://github.com/user-attachments/assets/c5d50e8b-8cf9-474f-ac58-8315597c2ede" />
<img width="1145" height="829" alt="Screenshot 2026-12-11 224725" src="https://github.com/user-attachments/assets/a2f87af1-130d-4179-a60a-f52466581930" />
<img width="1194" height="736" alt="Screenshot 2026-12-11 225118" src="https://github.com/user-attachments/assets/e2c86c99-a124-4229-9088-4b682d194343" />
<img width="1286" height="996" alt="Screenshot 2026-12-11 231209" src="https://github.com/user-attachments/assets/0fbf337a-2629-4d73-9e30-2117924a72dd" />
<img width="1292" height="890" alt="SCHEMATIC SFC FINAL" src="https://github.com/user-attachments/assets/83d6d588-0579-4111-a74e-d4c38b773d83" />
<img width="1171" height="564" alt="sfc-uc" src="https://github.com/user-attachments/assets/f4650a60-583e-4901-ad4c-c9ee8e094a6f" />
<img width="1310" height="968" alt="Screenshot 2026-12-11 110624" src="https://github.com/user-attachments/assets/f01c0f45-bbd9-48db-868a-7143bfb99a2d" />

https://lapse.hackclub.com/timelapse/TFJM4MHi_HOa

**Total time: 7h 20min**

---


























