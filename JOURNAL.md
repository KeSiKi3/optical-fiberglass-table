---
title: "OPTICAL FIBREGLASS TABLE"
github: "https://github.com/KeSiKi3/optical-fiberglass-table"
description: "A FIBREGLASS TABLE WHICH IS TOUCH SENSITIVE MAKING IT VISUALLY IMPRESSIVE . I AM BUILDING IT TO UNDERSTAND OPTICAL FIBREGLASS AND LEARN IT FOR DESIGNING OTHER STUFF "
created_at: "2026-11-28"
total_time: "30h 36m"
---

# Optical Fiberglass Touch-Reactive Table

**Brain:** ESP32  
**Design Tools:** EasyEDA, Fritzing, 3D CAD  

## Project Overview & Inspiration
While doomscrolling, I came across an AI-generated video of someone building a touch-reactive optical fiberglass table. Since it wasn't real, I decided to engineer and build my own working version for Fabricate Hack Club.
<img width="332" height="182" alt="Screenshot 2026-12-05 155656" src="https://fabricate.hackclub-assets.com/ac35069691fbc5913a46aef854973bcdeb6164b08bc876522f7054ab96122aca/image-png/3ab28bfa-312f-46ab-b15d-311c1de84c9d.png" />

To pull this off, I had to solve two main engineering challenges:
- **Lighting through the fiberglass** – Relatively straightforward to solve with an LED matrix underneath.
- **Touch/Object detection** – The harder problem. I solved this by designing an **IR (Infrared) grid array** around the perimeter of the table: IR transmitters along one length and breadth, and IR receivers along the opposite sides, spaced **1 cm apart**. Using sequential scanning, whenever an object rests on the table, it breaks the IR beams at those X/Y coordinates, letting the ESP32 pinpoint its exact location.

Because the full table requires a large number of components, I designed small, modular PCBs that daisy-chain together via solder pads.

---

## Build Log

# December 4, 2026: Brainstormed the hardware part and working on the PCB.
<!-- fabricate:entry 4624 -->

## Project Development Journal

**Activity:** Initial Concept Development – Touch-Sensitive Optical Fibre Table  
**Date:** 4 December 2026  

### 1. Objective
To brainstorm and establish an initial technical concept for the lighting and touch-detection systems of a touch-sensitive optical fibre table.

### 2. Activities Performed

**A. Touch Detection System**
- Explored using infrared (IR) transmitters and receivers to detect the position of objects placed on the rectangular tabletop.
- Proposed positioning IR transmitters on one side and IR receivers on the opposite side.
- Considered intersecting IR detection paths to identify the approximate position of an object.
- Planned to use two separate breadboards for the transmitter and receiver circuits.

**B. Lighting System**
- Brainstormed methods of illuminating the optical fibre tabletop.
- Proposed an array of approximately 100 high-brightness, warm-coloured LEDs beneath the tabletop.
- Explored LED positioning to achieve effective illumination through the optical fibres.

**C. Initial Hardware Development**
- Established the preliminary system architecture.
- Began working on the PCB design.

### 3. Outcome
Established an initial technical concept combining IR-based object-position detection and LED-based illumination. Defined the basic hardware arrangement and initiated PCB development.

### 4. Reflection
The brainstorming session helped establish the fundamental working principles of the project. Further investigation is required into IR detection accuracy, LED placement, and illumination uniformity.

### 5. Next Steps
- Continue PCB development.
- Research suitable LEDs and illumination arrangements.
- Evaluate the IR transmitter and receiver configuration.
- Test individual subsystems before integration.

![](https://fabricate.hackclub-assets.com/3e1feb400ccb70db9a712e1afecb46d948853530e77f6877f41fa8fce4e503fc/image-png/image.png)

**Total time spent: 3h 30m**

# December 5, 2026: PCB got lost but planned more.
<!-- fabricate:entry 4792 -->

## Project Development Journal – Day 2

**Date:** 5 December 2026  
**Activity:** PCB Development, Technical Research and System Design Refinement  

### 1. Objective
To continue developing the PCB and improve the technical design of the infrared detection and LED illumination systems for the touch-sensitive optical fibre table.

### 2. Activities Performed

**A. PCB Development**
- Attempted to continue working on the PCB design in EasyEDA.
- Discovered that the previous PCB design was missing, most likely because the project had not been saved.
- Considered reconstructing the PCB while reviewing the overall circuit arrangement.

**B. IR Detection System Design**
- Initially considered using 0.5 mm spacing between the IR components.
- Identified that such a dense arrangement would significantly increase component count and soldering complexity.
- Refined the detection concept for the approximately 70 × 100 cm rectangular tabletop.
- Planned to position IR transmitters along one length and breadth, with corresponding receivers along the opposite sides.
- Proposed using interrupted IR paths to identify the approximate coordinates of an object placed on the tabletop.

**C. IR Interference Reduction**
- Explored two possible operating methods: continuous IR transmission and alternating transmission patterns.
- Considered switching different groups of transmitters on and off to reduce interference between neighbouring transmitters and receivers.
- Investigated how controlled transmission patterns could improve detection reliability.

**D. LED Lighting System**
- Considered using RGB LEDs with dedicated warm-white LED chips to provide both colour customisation and warm-white illumination.
- Planned to connect the LED array to an ESP32 microcontroller.
- Identified power-supply requirements as an important area for further research.
- Proposed smartphone connectivity to allow users to control the lighting and select customised modes.

### 3. Technical Learning and Research

During this session, I developed a better understanding of how infrared transmitters and receivers operate and how they can be implemented in an object-position detection system.

Key concepts learned:
- How IR transmitters emit infrared signals and how receivers detect them.
- How interrupted infrared signals can be used to detect objects.
- How transmitter and receiver positioning affects detection accuracy.
- How interference between neighbouring IR components can affect system reliability.
- How alternating transmission patterns can help distinguish signals and improve detection accuracy.

**Learning Outcome:** Developed a clearer understanding of IR-based detection principles and identified potential methods to improve the accuracy, reliability and efficiency of the detection system.

### 4. Challenges Identified
- Loss of the previous PCB design due to a possible failure to save the project.
- Excessive component density and soldering requirements with the initial spacing concept.
- Potential interference between neighbouring IR transmitters and receivers.
- Need to determine suitable power distribution for the LED array.

### 5. Overall Outcome
Refined the preliminary hardware architecture of the optical fibre table, explored improvements to the IR detection mechanism, developed the LED control concept and gained additional technical knowledge about infrared detection systems.

### 6. Next Steps
- Reconstruct the PCB design in EasyEDA.
- Finalise the IR transmitter and receiver arrangement.
- Investigate alternating IR transmission and interference reduction.
- Select suitable RGB and warm-white LEDs.
- Calculate the LED array's power requirements.
- Develop the ESP32 and smartphone communication architecture.


I do not have any picture to paste today so im just putting some pics of an IR transmitter.

![](https://fabricate.hackclub-assets.com/34e7279b0bd3ba1f6668191378a9a8a5407d512b7ce4a02d312d8ce6f54ac1f9/image-png/image.png)

**Total time spent: 1h**

# December 10, 2026: Planned more
<!-- fabricate:entry 5658 -->

## Project Journal – Day [Next Day]

**Activity:** Electronics research, component planning and optical-fibre investigation

## 1. Electronics and Component Research

Reviewed the electronic components required to build the optical-fibre table and discussed how each component contributes to the overall system.

The main components and their purposes:

- **Power supply:** Provides electrical energy to the entire system.
- **Buck converters:** Reduce the main supply voltage to the levels required by different circuits.
- **2835 LEDs:** Provide illumination for the optical fibres.
- **Current regulation:** Ensures that LEDs receive their required operating current.
- **MOSFETs:** Act as electronic switches to control groups of LEDs.
- **74HC595 shift registers:** Expand the ESP32's digital outputs to control multiple LED zones.
- **74HC165 shift registers:** Allow multiple digital input signals to be read using fewer ESP32 pins.
- **LM393 comparators:** Convert analogue receiver signals into digital signals.
- **74HC4067 multiplexers:** Allow multiple sensor signals to share a smaller number of controller inputs.
- **ESP32:** Acts as the main controller, coordinating sensing and lighting.

We also identified the importance of voltage regulation, power distribution, current limitations, grounding and protection circuits.

## 2. Learning Approach Decision

Initially, I considered studying power electronics, digital electronics and optical electronics separately before starting the actual PCB design.

However, I realised that learning all these subjects beforehand would take considerable time.

I decided to follow a learn-as-we-build approach instead.

Rather than studying every concept in advance, I will learn what each component does, why it is required, how it works and how to connect it when that component becomes relevant to the PCB design.

This approach should make learning more practical and directly connected to the project.

## 3. LED Array Dimensions

Reconsidered the LED placement within the 100 × 70 cm table.

The decision was to leave a 0.5 cm margin along all four sides.

This gives an internal LED array area of:

- Length: 99 cm
- Breadth: 69 cm

The final number of LEDs will be determined by the actual grid positioning and spacing.

## 4. Optical Fibre Research

Investigated different optical-fibre products and their suitability for the table.

### Types investigated

- **End-glow fibre:** Light travels through the fibre and exits primarily at its endpoint.
- **Side-glow fibre:** Light escapes along the length of the fibre.
- **PMMA plastic optical fibre:** A plastic optical fibre commonly used in decorative lighting.

The decision was to use end-glow fibre because the objective is to illuminate the endpoint rather than the entire length.

### Other products investigated

- Pre-soldered 0402 miniature SMD LEDs.
- Fibre-optic fountain lamps.
- Fibre-optic star-ceiling kits.
- Decorative fibre-optic lamps.

I learned that pre-soldered 0402 LEDs are actual light sources with wires attached, not optical fibres.

## 5. Fibre Preparation and Testing

Investigated how optical fibre can be cut to custom lengths.

Learned that:
- Fibre can be cut to the required dimensions.
- The cut should be perpendicular to the fibre.
- The cut surface should be smooth and polished.
- Poor cutting and polishing can reduce light transmission.

I also identified fibre-optic star-ceiling kits as a possible inexpensive source of small sample strands.

## 6. Problems Identified

1. Determining the correct LED array dimensions and final LED count.
2. Identifying genuine end-glow fibre rather than side-glow decorative fibre.
3. Finding optical fibre in small quantities without purchasing bulk rolls.
4. Understanding how to cut and polish fibre without losing brightness.
5. Determining a suitable LED-to-fibre coupling arrangement.
6. Understanding the power distribution and control architecture required for thousands of LEDs.

## 7. Decisions Made

1. Use a learn-as-we-build approach for electronics.
2. Understand each component when it becomes relevant to the design.
3. Investigate a suitable DC power supply and voltage regulators for the system.
4. Use MOSFETs for switching LED groups.
5. Use shift registers and multiplexers to reduce the number of ESP32 connections required.
6. Use comparators to process IR receiver signals.
7. Continue with warm-white LEDs.
8. Use PMMA end-glow optical fibre.
9. Obtain small fibre samples before purchasing in bulk.
10. Test cutting, polishing and illumination before finalising the design.

## 8. Next Steps

- Obtain sample PMMA end-glow optical fibre.
- Test different fibre diameters.
- Test LED-to-fibre coupling and light output.
- Finalise the LED grid and exact component count.
- Begin developing the power supply and LED control schematic.
- Progress towards the IR transmitter and receiver circuit design.

**Overall progress:** Today's research covered both the electronic architecture and the optical lighting system. The main decision was to move away from studying electronics theory separately and learn each concept directly while developing and testing the actual PCB.

![](https://fabricate.hackclub-assets.com/46df2b6e145f728555f370c8fa2557a7ef9a8835d9856f1bbe4de03bdd061d86/image-png/Screenshot%202026-12-09%20235444.png)
![](https://fabricate.hackclub-assets.com/f3b48985d038a52b6d0919d84b907c3cb6a4a10b5a84fa9ed1455180ac9da515/image-png/Screenshot%202026-12-09%20235947.png)

**Total time spent: 1h**

# December 12, 2026: Made the first PCB. Three more to go
<!-- fabricate:entry 5948 -->

## Project Development Journal – Day 3

**Date:** 11 December 2026  
**Activity:** PCB Design, Power Supply Planning and Learning Shift Registers  
**Time Spent:** Full day (with breaks)

### 1. Starting the PCB Development

I started the day by continuing my work on the PCB design. Initially, I struggled to create the PCB because this was my first time designing one independently. I realised that I still had a lot to learn about PCB design, component placement, connections and circuit layouts.

Before proceeding, I spent time understanding the components and how they would work together. Although my earlier PCB design had been created with the help of AI, this time I wanted to understand the process and create the design myself.

### 2. Power Supply Planning

I spent quite some time brainstorming and researching the power supply requirements for the project.

My initial plan was to use a 12V DC power supply and a buck converter to reduce the voltage to the levels required by the different components.

However, after considering the number of LEDs, IR transmitters and receivers involved, I realised that the total current requirements could be higher than initially expected. This raised concerns about whether the proposed power supply would be sufficient.

After considering the possible costs and risks, I decided that instead of immediately ordering all the PCBs, I would first order a small batch and test the circuit. If the initial testing is successful, I can proceed with manufacturing the larger system. If it fails, I can make the necessary changes before investing more money.

### 3. PCB Design and Development

After spending considerable time learning and experimenting, I successfully completed the first part of the PCB design.

This PCB consists of:
- A TLC5925 shift register.
- 16 IR transmitters.
- Required resistors.
- Decoupling capacitors.
- Connections and solder pads for the circuit.

This was particularly challenging because it was my first time independently designing a PCB. I had to understand how the components work, how they connect and how to arrange them properly on the board.

Although I received some assistance from AI, I was able to work through the design myself and understand the purpose of the different components.

### 4. Technical Learning – TLC5925 Shift Register

One of the most important things I learned today was how the TLC5925 shift register works.

I understood the purpose of its different pins and how they contribute to controlling multiple outputs.

Some of the pins I studied include:

- **SDI (Serial Data Input):** Receives the data that determines which outputs should be activated.
- **SDO (Serial Data Output):** Passes data to another shift register, allowing multiple registers to be connected in a chain.
- **CLK (Clock):** Controls when incoming data is shifted through the register.
- **LATCH (LAT):** Transfers the stored data to the output registers.
- **OE (Output Enable):** Controls whether the outputs are enabled.
- **R-EXT:** An external resistor connection used to set the output current.

Understanding these pins gave me a better idea of how multiple IR transmitters can be controlled using fewer microcontroller connections.

I also began understanding how the shift register could simplify the coding and hardware requirements of the project.

### 5. Current Progress

Today, I completed the first of the three planned PCB sections required for the project.

There are still two more PCB sections to design before the complete hardware design is ready.

I will also be attaching photographs of the completed PCB and its schematic to document today's progress.

### 6. Reflection

Today was a long and challenging working day. Since this was my first time independently designing a PCB, I had to spend a considerable amount of time learning before I could complete even the first section.

However, I made meaningful progress. I now have a better understanding of PCB design, power supply planning and shift registers.

The biggest achievement today was completing my first PCB section and understanding how the TLC5925 works rather than simply placing components without knowing their purpose.

### 7. Next Steps

- Complete the remaining two PCB designs.
- Start working on the ESP32 coding and shift register control.
- Further investigate the power supply and current requirements.
- Order a small batch of PCBs for initial testing.
- Test the transmitter circuit before proceeding with the larger design.

![](https://fabricate.hackclub-assets.com/cfb8f9fd426644b5e091cf08d4ca7d0918716e4db0a5dabbd15c48f8d7be2465/image-png/Screenshot%202026-12-11%20204511.png)
![](https://fabricate.hackclub-assets.com/7048926e97c2733b66620631b2352556b96a83d2dec30c1ac80317ed96309160/image-png/Screenshot%202026-12-11%20225950.png)
![](https://fabricate.hackclub-assets.com/8ac7aa5b2d7ea6ee0603e90915f77fff229053225f6d74592660667bf68a2030/image-png/Screenshot%202026-12-11%20231537.png)
![](https://fabricate.hackclub-assets.com/489ef203c0864416fa24d065fa96c55e16cb569288329f95ffd6d56a4377db07/image-png/Screenshot%202026-12-11%20233840.png)
![](https://fabricate.hackclub-assets.com/433c5957dd78539df684959feae8b0bc9b5218dbc8e44f0a8f59128d0d0aebd8/image-png/Screenshot%202026-12-11%20233856.png)

**Total time spent: 9h 30m**

# December 23, 2026: Finished designing all the PCBs required for this project
<!-- fabricate:entry 7434 -->

## Project Development Journal – PCB Design Completion

**Date:** 23 December 2026  
**Activity:** Designing and completing the three PCBs, learning DRC checks, and finalising the system architecture  
**Time Spent:** Approximately 10–12 hours over one and a half weeks, working during free time.

## 1. Initial PCB Designs

I started by designing the IR transmitter PCB. Since I was still learning EasyEDA, I used the autorouting feature to connect the components. The board had several DRC errors, but I did not understand how to read or identify them at the time. I assumed the design was finished and moved on to the receiver PCB.

I followed the same process for the receiver PCB. I spent a considerable amount of time designing it, used autorouting again, and moved forward without properly checking the DRC errors.

## 2. LED Matrix PCB Design

Next, I started working on the LED matrix. My original plan was to have 256 LEDs on each PCB, controlled by 16 TLC59283 LED driver ICs, with each driver controlling 16 LEDs.

However, I faced many routing problems while designing this board. I eventually realised that relying on autorouting was not the right approach for my design. I tried fixing the existing layout, but things became more complicated, so I decided to delete it and start again.

This time, I made the PCB much smaller. Instead of putting 256 LEDs on one board, I designed a 4 × 4 LED PCB containing 16 LEDs. This made the layout more manageable, and I was able to complete the design.

## 3. Learning About DRC Errors

After completing the LED PCB, I realised that I needed to properly check the Design Rule Check (DRC) errors on all three boards.

This was another important learning stage. I had to understand what the errors meant, identify the problems in my layouts, and correct them. After working through the errors, I successfully completed the DRC checks for the LED, transmitter, and receiver PCBs.

## 4. Final System Design and Working Method

After completing the three PCB designs, I finalised how the sensing and lighting system will work together.

The project uses three main PCB designs:

- IR Transmitter PCB
- IR Receiver PCB
- LED Matrix PCB

### IR Transmitter and Receiver Arrangement

The table is rectangular. The IR transmitters will be positioned along one length and one breadth of the table, while the IR receivers will be positioned along the opposite length and breadth.

This arrangement creates intersecting IR beams across the table. When an object is placed on the table, it interrupts some of these beams.

The system uses **sequential scanning** to identify the interrupted beams. Instead of activating all the transmitters simultaneously, the transmitters are activated in sequence, and the corresponding receiver signals are checked. By identifying which paths are interrupted, the ESP32 can estimate the object's position using its length and breadth coordinates.

### Components Used

**IR Transmitter PCB – TLC59283**

The transmitter PCB uses the TLC59283 LED driver IC to control the IR transmitters. It receives serial control data and controls multiple output channels. The PCB also includes the required resistors and capacitors.

**IR Receiver PCB – 74HC4067 Analog Multiplexer**

The receiver PCB uses the 74HC4067, a 16-channel analog multiplexer. It is not a shift register.

The multiplexer allows the ESP32 to select and read different receiver signals through a shared signal connection. This reduces the number of individual connections needed between the receiver circuits and the ESP32.

**LED Matrix PCB**

The LED matrix is designed as a modular 4 × 4 board containing 16 LEDs per PCB. The original plan was to place 256 LEDs on one PCB, but I changed the design to smaller boards because routing the larger design was difficult.

### PCB Interconnection and Daisy Chaining

I also included solder pads at the ends of the PCBs to make it possible to connect multiple boards together using a daisy-chain arrangement.

This allows the required connections and control signals to pass between boards, making the system more modular and easier to expand. It also helps reduce the need for separate wiring to every individual board.

### Overall Working Process

The intended operation of the complete system is:

1. The ESP32 controls the sequential scanning of the IR transmitters.
2. IR beams travel across the table towards the receivers.
3. The 74HC4067 multiplexers allow the ESP32 to read the receiver signals.
4. The ESP32 identifies which IR paths have been interrupted.
5. It estimates the position of the object on the table.
6. The ESP32 activates the corresponding area of the LED matrix.
7. Only the LEDs around the detected position light up.

This is the intended working method of the system. It will need to be verified through physical testing after the PCBs are manufactured.

## 5. Current Progress

All three PCB designs are now complete:

- IR Transmitter PCB
- IR Receiver PCB
- LED Matrix PCB (4 × 4, 16 LEDs per board)

The PCB design stage took approximately one and a half weeks of working during my free time. I estimate that I spent around 10–12 hours in total.

This was a challenging stage because I was learning PCB design while working on the actual project. I made mistakes by relying on autorouting and not checking DRC errors early enough. However, restarting the LED PCB and learning to identify and fix DRC errors helped me understand the design process better.

## 6. Remaining Work

The next stage is preparing the project documentation and getting the PCBs manufactured.

1. Build the GitHub repository with the project documentation, PCB files, schematics, and Bill of Materials (BOM).
2. Complete the grant requirements and receive the grant.
3. Order the components and PCBs.
4. Wait for the components and manufactured boards to arrive.
5. Test the PCBs after delivery.

## 7. 3D Design

I have not started the 3D design yet. I need to receive and test the physical PCBs first because their actual dimensions and arrangement will determine how the other parts of the table should be designed.

The 3D design will therefore begin after I have received the PCBs and confirmed that they work correctly.  

Here are the video of my failed designs and working designs. I was not able to record properly in order as some error occurred.

![](https://fabricate.hackclub-assets.com/7bff369268be66c6eae7146b9fb2acd475546e72446bcfaae79fe02d138fb80a/image-png/Screenshot%202026-12-20%20131724.png)
![](https://fabricate.hackclub-assets.com/105191862be9ca19949986926a971a3779a0b4eb6fd8b04bc4378e5c18c08266/image-png/Screenshot%202026-12-21%20221545.png)
![](https://fabricate.hackclub-assets.com/324b908c89b8df9407d105ca414e2774d607f73465f5c50228cc13191bd829e9/image-png/Screenshot%202026-12-22%20163652.png)
![](https://fabricate.hackclub-assets.com/2cca5cb06e3e0e692b6cdbc930cdfe4e85bf02c257f942afba52028850486518/image-png/Screenshot%202026-12-23%20025433.png)
![](https://fabricate.hackclub-assets.com/ebc8d9ef81c4b992ca4936695966e5b0f6572e50bd3f2920aab8b65a97b16d0e/image-png/Screenshot%202026-12-23%20025443.png)
![](https://fabricate.hackclub-assets.com/9723c4430465a7b30c5915b6fdb518c529855a89b681f65421706c66b5ddaf4c/image-png/Screenshot%202026-12-23%20025453.png)
![](https://fabricate.hackclub-assets.com/79e9130ea71d29dbeca0c45bfcf8721d86a645c905a771668497757d2d751d9e/image-png/Screenshot%202026-12-23%20025507.png)
![](https://fabricate.hackclub-assets.com/7a7cd60e537a3a6615410f452ae080391ea060f8ab9944e3c06bb1460e06cb02/image-png/Screenshot%202026-12-23%20025522.png)
![](https://fabricate.hackclub-assets.com/67116b486b51f04c9e9a968514e3686d4ec627693862d749b8521c5f29f47f46/image-png/Screenshot%202026-12-23%20025530.png)
![](https://fabricate.hackclub-assets.com/43e1bce70e6cbb09220ee8583f4c989ad6feb8b37d44f2a79eada1ac54eec49f/video-mp4/1223.mp4)

**Total time spent: 12h**

# December 30, 2026: Making the github repo
<!-- fabricate:entry 8503 -->

Now im in my final strages before shipping the project i just need to give in the github repo and now im deciding the bom . First i decided to 3d print my table then i realised that not only it would be more expensive it would also be not strong enough for a table so i decided to only use plywood for the project and skip 3d printing entirely .

![](https://fabricate.hackclub-assets.com/b44a045d6015bfea27e000a8ef448fc517fc27cd4530b3f3e0f68bd1ebee8da6/image-png/image.png)

**Total time spent: 6m**

# December 31, 2026: Made the 3d model
<!-- fabricate:entry 8641 -->

Initially, I decided not to create a 3D model because designing and manufacturing an entire table using 3D printing would be more expensive and potentially riskier. My original plan was to use plywood for the table's construction. However, I later learned that having a 3D-printed component was a requirement for Tier 1 eligibility.

To address this, I decided to adopt a hybrid construction approach that combines plywood and 3D printing. The bottom section of the table will be made from plywood, while the top section will be 3D printed. This approach allows me to retain the strength and practicality of plywood while incorporating 3D-printed components into the design.

I have now completed the initial design of the 3D-printed top section. It took me approximately three hours to design, and I am satisfied with the progress so far.

![](https://fabricate.hackclub-assets.com/d51666602e02d726921b8e9e6b769ed08f6a04aa1fcd4ed53bda18d1bf45a242/image-png/Screenshot%202026-12-31%20014544.png)

**Total time spent: 3h**

# December 31, 2026 (entry 2): Made a test firmware
<!-- fabricate:entry 8692 -->

Wrote the initial ESP32 test firmware specifically to verify the infrared (IR) transmitter and receiver arrays before integrating the LED lighting system. Since the table relies on a dense perimeter grid spaced 1 cm apart to detect touch and object placement, I needed a reliable way to confirm that every beam works cleanly on its own.

The firmware implements sequential scanning across the IR array. Instead of firing all the transmitters at once—which would cause severe optical interference and false readings between neighboring channels—the ESP32 activates one transmitter channel at a time through the shift register driver, then immediately reads the matching receiver channel through the 74HC4067 analog multiplexer. By stepping through each X and Y coordinate in sequence, the code can log baseline signal values and quickly flag any dead diodes, misaligned receivers, or blocked beams over serial. Getting this basic IR diagnostic working gives me a solid foundation to calibrate thresholds before connecting the rest of the hardware.

![](https://fabricate.hackclub-assets.com/0b1b019b4fe863dcc9d61ab084f55a57de52a55c63572656a734e72d704bbf6d/image-png/Screenshot%202026-12-31%20234319.png)

![](https://fabricate.hackclub-assets.com/0b1b019b4fe863dcc9d61ab084f55a57de52a55c63572656a734e72d704bbf6d/image-png/Screenshot%202026-12-31%20234319.png)

**Total time spent: 30m**
