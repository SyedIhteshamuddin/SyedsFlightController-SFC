---
Title: "  SyedsFlightController"
Author: "Syed Ihteshamuddin"
Description: "A Custom Flight Controller"
Created-at: "2026-12-06"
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

**Total time: 5h**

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

**Total time: 7h 25min**

---

## December 12th: Schematics Part-5 & STM32CUBEMX Setup and Routing Part-1


Updated STM32CUBEMX Pin Assignments Label in order to match the schematics Labels.
I have then assigned all the components footprints and all the resistors and capacitors with keeping its values in mind!
then transferred all the components' data from schematics to pcb routing channel!
Seperated each and every component in routing area in order to arrange them later properly
To Avoid Clearance errors i changed the settings in kicad to avoid detecting harmless errors! and setted a safe and realistic range for clearance.
I have completed the arrangement of Battery Charger, 5v buck boost and USB-C in pcb routing!



https://github.com/user-attachments/assets/84564dfa-9747-41b9-aa3a-4b63e473bdb3
<img width="1919" height="909" alt="PIN ASSIGNMENT " src="https://github.com/user-attachments/assets/3d206f67-7f8b-4c50-aa07-11e9d73ff849" />
<img width="974" height="675" alt="Screenshot 2026-12-12 174007" src="https://github.com/user-attachments/assets/c6018ccb-24f7-4224-9f4f-0a86b36ce34d" />
<img width="1384" height="818" alt="Screenshot 2026-12-12 194627" src="https://github.com/user-attachments/assets/160afb1b-3c6e-4ce0-8bb4-76f1a0b2e9f6" />
<img width="893" height="517" alt="Screenshot 2026-12-12 194704" src="https://github.com/user-attachments/assets/7e7e22b1-f2d5-4419-917a-151209b7385c" />
<img width="778" height="701" alt="Screenshot 2026-12-12 232109" src="https://github.com/user-attachments/assets/312836ae-f009-422a-9771-ad0ae3bd6317" />
<img width="974" height="675" alt="Screenshot 2026-12-12 174007" src="https://github.com/user-attachments/assets/8330034b-c65c-4ad4-9fe1-3e6d6235b1c2" />
<img width="1488" height="784" alt="Screenshot 2026-12-12 212729" src="https://github.com/user-attachments/assets/23d0be44-0119-4828-88ff-9b8a10e6a325" />

https://lapse.hackclub.com/timelapse/vU1QH-PG5TTC

**Total time: 7h 30min**

---

## December 13th: Routing Part-2 (Arrangment)

I have completed many components overall and best arrangments to avoid as many ratlines as possible!

Screenshots (given below) explain everything lol. :)

<img width="1683" height="812" alt="Screenshot 2026-12-13 122929" src="https://github.com/user-attachments/assets/5d5d5137-fe28-42ce-b7e6-0297861a149a" />
<img width="1594" height="830" alt="Screenshot 2026-12-13 123235" src="https://github.com/user-attachments/assets/af7e5f43-9a00-43a9-ad4d-2018607cc929" />
<img width="1387" height="836" alt="Screenshot 2026-12-13 125545" src="https://github.com/user-attachments/assets/ce8e2e8b-79ea-46b8-970b-4840e8787539" />
<img width="1441" height="869" alt="Screenshot 2026-12-13 131115" src="https://github.com/user-attachments/assets/37482bb5-0319-4a4e-8304-1934cd2aa0b3" />
<img width="1469" height="864" alt="Screenshot 2026-12-13 163945" src="https://github.com/user-attachments/assets/9512b392-4651-4e71-a701-372a4dcc9f87" />
<img width="1690" height="864" alt="Screenshot 2026-12-13 165407" src="https://github.com/user-attachments/assets/694d1710-a900-416d-b28c-a4fd0d88dc35" />
<img width="1538" height="936" alt="Screenshot 2026-12-13 171920" src="https://github.com/user-attachments/assets/46d998bf-ad7a-4431-8b70-9b0674cbf9dd" />
<img width="1486" height="815" alt="Screenshot 2026-12-13 173805" src="https://github.com/user-attachments/assets/5403be97-17a2-413e-ad78-044e75885796" />
<img width="1600" height="883" alt="Screenshot 2026-12-13 174504" src="https://github.com/user-attachments/assets/29717fd0-9b5e-40f6-938d-59d65ba03de8" />
<img width="1632" height="911" alt="Screenshot 2026-12-13 205223" src="https://github.com/user-attachments/assets/e0258b27-fe23-4fdc-b4fd-722b2e5c1c78" />
<img width="1051" height="707" alt="Screenshot 2026-12-13 220321" src="https://github.com/user-attachments/assets/6c90451e-72fb-4e20-8027-9981e02225d0" />
<img width="1288" height="868" alt="Screenshot 2026-12-13 221324" src="https://github.com/user-attachments/assets/b2aabbea-f94c-4ce0-89bf-1742b05564c8" />
<img width="1514" height="932" alt="Screenshot 2026-12-13 222101" src="https://github.com/user-attachments/assets/417c588f-c03b-41df-84f7-fd18b65a358d" />
<img width="1289" height="853" alt="Screenshot 2026-12-13 223347" src="https://github.com/user-attachments/assets/2b1a9821-2af8-464c-9cd2-eabca3080d1d" />

https://lapse.hackclub.com/timelapse/JZ77SsQoHZT9

**Total time: 4h 30min**

---

## December 14th: Routing Part-2 (FINAL Arrangment + 80% ROUTING DONE)

I had finally decided where to place my components now, then used edge.cuts for a cutout of my PCB!
I then started routing the components, first routed powered pins then other pins which are joining to the microcontroller. I left the GND Pins because atlast i may create a ground plane and join all the GND pins (those GND pins are near to 100 btw) and it makes ultra easier to route and join the pins to its respective places!!

<img width="1385" height="861" alt="Screenshot 2026-12-14 205408" src="https://github.com/user-attachments/assets/cdc324d1-671c-45a8-b2f4-b8d963a1715c" />
<img width="1069" height="801" alt="Screenshot 2026-12-14 215405" src="https://github.com/user-attachments/assets/a390fce3-c498-44eb-b279-2d9abd96b4f3" />
<img width="1764" height="926" alt="Screenshot 2026-12-14 220012" src="https://github.com/user-attachments/assets/8a0780ce-8d8a-4144-bea2-37b70aabea9d" />
<img width="1579" height="844" alt="Screenshot 2026-12-14 233740" src="https://github.com/user-attachments/assets/a559ce28-4f91-4ece-9a2e-3971df6c3c02" />
<img width="1589" height="1000" alt="ugly chip" src="https://github.com/user-attachments/assets/387f4a53-d71a-4aeb-a449-c499de4e2068" />
<img width="1431" height="969" alt="Screenshot 2026-12-14 235650" src="https://github.com/user-attachments/assets/76bee39a-9074-4b0c-8cf6-5288d566c73a" />
<img width="1260" height="830" alt="Screenshot 2026-12-14 235437" src="https://github.com/user-attachments/assets/e19bb1e5-b471-493f-a5ac-e6f3ada67c62" />

https://lapse.hackclub.com/timelapse/op0xZBZK-tvG

**Total time: 4h 30min**

---

## December 15th: Routing Part-3 (ADDED GND PLANE + 95% ROUTING DONE)

I Continued routing..... The biggest thing today i did was adding a GND Plane to the chip! I HAD FACED MANNNNNNNNYYYYYYY PROBLEMS :( it was irritating tbh. Then i took endless amount of time to takcle those problems and atlast im pretty excited to add VISUAL POLLUTION TO THE CHIP NEXT (i mean like adding texts like that..) 

<img width="1684" height="1011" alt="Screenshot 2026-12-15 181658" src="https://github.com/user-attachments/assets/99cc6c6d-8077-44fc-a1b0-e75e986331f2" />
<img width="1643" height="948" alt="Screenshot 2026-12-15 191118" src="https://github.com/user-attachments/assets/9a817ec3-0597-4887-9bd3-c533ee6ef43e" />
<img width="1538" height="791" alt="Screenshot 2026-12-15 193216" src="https://github.com/user-attachments/assets/448211e8-e4c3-435b-98f1-b6a8bc7f54f9" />
<img width="1909" height="988" alt="Screenshot 2026-12-15 220248" src="https://github.com/user-attachments/assets/afa6795d-c099-40e0-83a1-7cb0316d1dbe" />
<img width="1855" height="1001" alt="Screenshot 2026-12-15 221048" src="https://github.com/user-attachments/assets/e0f1238a-5ebf-4ea1-af0e-6a289775d79e" />
<img width="1762" height="852" alt="Screenshot 2026-12-15 221427" src="https://github.com/user-attachments/assets/07e59a29-aca6-4ccf-a24e-02cb49bc0b47" />

https://lapse.hackclub.com/timelapse/WGtFB3uJ1i82

**Total time: 3h 40min**

---

## December 16th: Routing Part-4 (ADDING SILKSCREEN-85% DONE + 100% ROUTING DONE)

AFTER TACKLING MANNNNY ERRORs, FINALLY MY CHIP HAS **0 DRC ERRORS** !!! ALSO LOOKED INTO SOME IMP ERRORs AND SOLVED THOSE.
AND Also Today finallllllly i completed routing 100% !! :) 
Now comes the fun part! adding TEXTs AND IMAGEs TO the chip to make it look cooooool!
i have completed almost work of the silkscreen only adding my name on it remains ;)

<img width="1575" height="973" alt="Screenshot 2026-12-16 183116" src="https://github.com/user-attachments/assets/a40a04ec-4fc2-4053-a017-d60aa57dd7ca" />
<img width="1520" height="929" alt="Screenshot 2026-12-16 183236" src="https://github.com/user-attachments/assets/5cabbfff-50e2-4733-924e-1e7b0fccfdd5" />
<img width="940" height="788" alt="Screenshot 2026-12-16 201332" src="https://github.com/user-attachments/assets/e0b27892-51c1-45e1-98a5-e6e6492001f1" />
<img width="1291" height="747" alt="Screenshot 2026-12-16 204701" src="https://github.com/user-attachments/assets/cced787c-084d-45ac-8c1b-5a048354e875" />
<img width="1189" height="845" alt="Screenshot 2026-12-16 222259" src="https://github.com/user-attachments/assets/4ef84331-7cf6-4afd-a9a3-22d781c84f16" />
<img width="1533" height="974" alt="Screenshot 2026-12-16 222143" src="https://github.com/user-attachments/assets/09ab3046-e899-4d14-ada9-8ccc0fd43060" />

https://lapse.hackclub.com/timelapse/8mpUV06plIHK

**Total time: 4h**

---

## December 17th: (ADDED SILKSCREEN + DECORTATION)-100% DONE

I have added components labels with silkscreen on the pcb! AND also decorated it a bit like I have changed the pcb's surface to white color and colored labels by its contrasting color Black.
after those things were done then i checked if it had any drc or erc errors thankfully there were none of them! 
THEN later i got stuck in a problem again that is the Gerbers are not producing satisfactory results, which i need to look at that problem in future!

<img width="1189" height="845" alt="Screenshot 2026-12-16 222259" src="https://github.com/user-attachments/assets/02a3651b-8c6c-4f2e-aafc-035b287644d3" />
<img width="1631" height="861" alt="Screenshot 2026-12-17 171824" src="https://github.com/user-attachments/assets/3ddfab26-5cbf-47bc-ba7b-c9918b8e25eb" />
<img width="1725" height="926" alt="Screenshot 2026-12-17 181237" src="https://github.com/user-attachments/assets/8cad5a9e-91cd-4fce-a083-76e738a2f5fb" />
<img width="1916" height="1009" alt="Screenshot 2026-12-17 205738" src="https://github.com/user-attachments/assets/21b9ea3b-770c-4f4b-9a9e-9d8d0a9e19f0" />
<img width="1617" height="550" alt="sfc banner" src="https://github.com/user-attachments/assets/c8c27173-0eee-4fcc-8067-bc62479ef895" />
<img width="1316" height="896" alt="HB-SFC-FINAL" src="https://github.com/user-attachments/assets/e01595a9-85a3-4851-9208-2468720d8cca" />
<img width="1837" height="886" alt="Screenshot 2026-12-17 210241" src="https://github.com/user-attachments/assets/45079ee6-7ced-469d-bc9a-51b390721d10" />
<img width="1359" height="773" alt="Screenshot 2026-12-17 210645" src="https://github.com/user-attachments/assets/7400f073-7330-4601-af7d-5b84dd438ea0" />
<img width="1891" height="1029" alt="Screenshot 2026-12-17 225010" src="https://github.com/user-attachments/assets/73b260e4-5e32-4aed-9724-7e314ea16e8e" />

https://lapse.hackclub.com/timelapse/3qL9aHu8_qeZ

**Total time: 3h 20min**

---

## December 19th: Manufacturing & firmware part-1

I Had faced a unavoidable problem in pcb, the edge.cuts of the pcb was showing an extra part of the usb hanging out of the shape of the chip!!
I would make the chip unmanufacturable if it isnt solved properly. I had edited the f.silkscreen of the USB to remove the extra part and then updated the gerbers.zip of the chip AND IT GOT RESOLVED!!

Then, My pcb Part was 100% COMPLETED!!
After that, by following guide i had to download the code from stm32cubemx's .ioc and transfer it to Vs code. 
the setup was bit lenghty and difficult but it completed that too... 

<img width="1891" height="1029" alt="Screenshot 2026-12-17 225010" src="https://github.com/user-attachments/assets/906b1eb4-5563-4f32-9ff1-6322e6127e6f" />
<img width="1189" height="963" alt="Screenshot 2026-12-19 192435" src="https://github.com/user-attachments/assets/4ec2df9f-a0f7-414a-ac78-04048236d597" />
<img width="1748" height="917" alt="Screenshot 2026-12-19 200828" src="https://github.com/user-attachments/assets/cb5a1886-5d8b-4734-8971-e65534e5c536" />
<img width="1774" height="900" alt="Screenshot 2026-12-19 210111" src="https://github.com/user-attachments/assets/19b7f8af-155e-44a9-b93f-aaa101dedc19" />
<img width="1617" height="953" alt="Screenshot 2026-12-19 225255" src="https://github.com/user-attachments/assets/f2da3bc5-c0fb-4aed-a2a8-9510537e001a" />
<img width="1837" height="962" alt="Screenshot 2026-12-19 225817" src="https://github.com/user-attachments/assets/4abb873b-b1e6-4e55-b239-ecae50646745" />
<img width="1906" height="1023" alt="Screenshot 2026-12-19 235314" src="https://github.com/user-attachments/assets/eab8b211-020e-4637-b3ce-62f11af7799b" />
<img width="1916" height="1038" alt="Screenshot 2026-12-19 235736" src="https://github.com/user-attachments/assets/660d4197-fd97-4c83-8589-07a4eefa107b" />
<img width="1382" height="945" alt="Screenshot 2026-12-20 000811" src="https://github.com/user-attachments/assets/201ab6d4-53d0-48da-8026-135a998f76ec" />

https://lapse.hackclub.com/timelapse/ohsEG3xUt2zN

**Total time: 3h 10min**

---

## December 20th: firmware part-2

I AM NOOB IN SOFTWARE I HAVE ZERO BALL KNOWLEDGE IN SOFTWARE!
Today, i added some files in vs code and learned what file does what and overview of how to program a stm32 by following a youtube tutorial.
I Learned alot about software today about files, codes, setups & arrangements and so on.....
I HAVE SOOOOOOOOOO MANY ERRORS IN MY CODE WHICH I NEED TO SOLVE IN NEXT SESSION (WITH THE HELP OF AI:( )

<img width="1769" height="885" alt="Screenshot 2026-12-20 140528" src="https://github.com/user-attachments/assets/a97d4575-7c13-47a2-b8ff-04f0e6bc211c" />
<img width="1827" height="991" alt="Screenshot 2026-12-20 155208" src="https://github.com/user-attachments/assets/fef6012e-49a3-4b1d-8495-9e409dbadddd" />
<img width="1868" height="1000" alt="Screenshot 2026-12-20 211019" src="https://github.com/user-attachments/assets/441614c4-446d-4c35-8c9e-22dd3ed90f59" />
<img width="1919" height="976" alt="Screenshot 2026-12-20 212031" src="https://github.com/user-attachments/assets/15068016-6974-44c5-afa4-5546710d629f" />

https://lapse.hackclub.com/timelapse/gyvYfXRQjHOi

**Total time: 3h**

---

## December 21th: SFC- Magazine! 

It is my first time graphic designing and I tried to make it as coooool as possible! My project is a rocket flight controller so i made my magazine as space themed related as possible so, that the magazine and project are co-herent or to relate with each other!

I really enjoyed making a zine for this project! :p

<img width="1351" height="839" alt="Screenshot 2026-12-21 213407" src="https://github.com/user-attachments/assets/cb98342b-a101-4a6c-ad36-8e43f8a50f98" />
<img width="1907" height="1000" alt="Screenshot 2026-12-21 234242" src="https://github.com/user-attachments/assets/0519d1a6-0d15-4414-a58e-ce537cdcbef0" />
<img width="1266" height="900" alt="Screenshot 2026-12-22 000143" src="https://github.com/user-attachments/assets/3721ba09-2115-4813-8662-f67001b96a69" />

https://lapse.hackclub.com/timelapse/ZR7K5M5Oh--i

**Total time: 3h 20min**

---

## December 22th: SFC- Documentation part-1

i love to do everything professionally so..... my project is almost completed. BUT, THE MOST IMPORTANT PART OF THE PROJECT IS THE WAY OF PRESENTING IT!
i took some professional photos of the project's schemetics, routing view and 3d viewer and seperated them professionally and documented them on github in cleannnn manner :)

<img width="1762" height="983" alt="Screenshot 2026-12-22 193025" src="https://github.com/user-attachments/assets/b88a9400-79b3-42a8-83f9-5dd39586eb34" />
<img width="1735" height="1006" alt="Screenshot 2026-12-22 212554" src="https://github.com/user-attachments/assets/80f085c3-d9e3-4cea-8ca6-29301c6e7a16" />
<img width="1888" height="902" alt="Screenshot 2026-12-22 225038" src="https://github.com/user-attachments/assets/951843b8-21dc-4f5d-beb4-75560d80c139" />
<img width="1839" height="898" alt="Screenshot 2026-12-22 234805" src="https://github.com/user-attachments/assets/d0d44e1e-038a-4b80-ad60-363dd258636f" />
<img width="1917" height="908" alt="Screenshot 2026-12-23 001925" src="https://github.com/user-attachments/assets/733e03d5-79a4-4277-bc49-1cd87bb1279e" />
<img width="1904" height="897" alt="Screenshot 2026-12-23 001942" src="https://github.com/user-attachments/assets/90e932b7-229a-4fa1-a672-d803034f3ee6" />

https://lapse.hackclub.com/timelapse/QFQxIApF-GZY

**Total time: 3h 15min**

---

## December 23th: SFC- Documentation part-2 & Project 100% DONE!!!

finally this project comes to an end! Honestly, I REALLY ENJOYED MAKING THIS PROJECT, IT INCRESED MY BALL KNOWLEDGE IN ELECTRONICS and a confidence to work on even more complex projects!
in this session i have completed the arrangments of firmware, production files on github and completed writing the Readme.md of this project!

<img width="1897" height="904" alt="Screenshot 2026-12-23 113001" src="https://github.com/user-attachments/assets/5cd37239-5951-4cf0-bcb4-f6deae4a042a" />
<img width="1910" height="904" alt="Screenshot 2026-12-23 120753" src="https://github.com/user-attachments/assets/08602ab2-fce2-4e70-8bef-10f2f371abc2" />
<img width="1901" height="911" alt="Screenshot 2026-12-23 123139" src="https://github.com/user-attachments/assets/d9ccbfa5-2e4b-4c33-8630-5edfdaf775b7" />
<img width="1909" height="909" alt="Screenshot 2026-12-23 130359" src="https://github.com/user-attachments/assets/e11e38b5-f1a2-4204-a053-bd95ca86530b" />
<img width="1917" height="894" alt="Screenshot 2026-12-23 185225" src="https://github.com/user-attachments/assets/fc93317a-476f-4900-9871-6b880ea85859" />
<img width="1472" height="926" alt="Screenshot 2026-12-23 205529" src="https://github.com/user-attachments/assets/16b02732-68a5-448a-aaeb-3f789d0ad427" />

https://lapse.hackclub.com/timelapse/tEsQxKrhBUJW

**Total time: 4h**

---




# YO! IF UR READING THIS.. HI!










