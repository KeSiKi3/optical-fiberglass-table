<img width="1448" height="822" alt="Screenshot 2026-12-23 025530" src="https://github.com/user-attachments/assets/0bb42631-51f4-44a0-acd9-9b812ebc3715" />
<img width="1252" height="784" alt="Screenshot 2026-12-23 025433" src="https://github.com/user-attachments/assets/ed3e9d4e-c27e-4d18-a8e5-5667e1459d8b" />
<img width="1086" height="1036" alt="Screenshot 2026-12-23 025507" src="https://github.com/user-attachments/assets/3b268ff7-5a43-4c8b-8461-71f374fbcfb5" />
<img width="1988" height="1330" alt="Screenshot 2026-12-31 014544" src="https://github.com/user-attachments/assets/e55a40f1-1c50-4f04-8d22-65b02e886409" />
# Optical Fiberglass Touch-Reactive Table

**Brain:** ESP32  
**Design Tools:** EasyEDA, Fritzing, 3D CAD  

## Project Overview & Inspiration
While doomscrolling, I came across an AI-generated video of someone building a touch-reactive optical fiberglass table. Since it wasn't real, I decided to engineer and build my own working version for Fabricate Hack Club.

To pull this off, I had to solve two main engineering challenges:
1. **Lighting through the fiberglass** – Relatively straightforward to solve with an LED matrix underneath.
2. **Touch/Object detection** – The harder problem. I solved this by designing an **IR (Infrared) grid array** around the perimeter of the table: IR transmitters along one length and breadth, and IR receivers along the opposite sides, spaced **1 cm apart**. Using sequential scanning, whenever an object rests on the table, it breaks the IR beams at those X/Y coordinates, letting the ESP32 pinpoint its exact location.

Because the full table requires a large number of components, I designed small, modular PCBs that daisy-chain together via solder pads.

---

## Build Log

### Day 1 — December 4 (`3.3 hours`)
* **Brainstorming & Architecture:** Mapped out the entire project—the touch detection system, lighting system, and final outcome.
* **PCB Kickoff:** Started learning EasyEDA from scratch and began laying out the initial concepts for the modular PCB approach.

### Day 2 — December 5 (`1.0 hour`)
* **Technical Research & PCB Dev:** Continued researching component options and refining the PCB development workflow.

### Day 3 — *[Date TBD]* (`1.0 hour`)
* **Driver Architecture Planning:** Spent time evaluating whether to drive the LEDs/array using **MOSFETs** or **shift registers** to balance complexity, pin count on the ESP32, and wiring.

### Day 4 — December 11 (`Full Day` — Holiday)
* **Deep-Dive PCB Design:** Because it was a holiday, I worked on the project on and off throughout the day. Finally got comfortable with EasyEDA and PCB design best practices.
* **Milestone:** Finished designing the **IR Transmitter PCB**.

### Day 5 — December 23 (Wrap-up & Documentation)
* **PCBs Complete:** By this session, I had finished all three modular boards:
  * IR Transmitter PCB
  * IR Receiver PCB
  * LED PCB
* **Key Pivot — LED PCB Redesign:** I originally planned to pack **256 LEDs and 16 shift registers onto a single PCB**. It quickly became too complex to route and manage, so I scrapped it and switched to smaller, modular **16-LED PCBs**. This made wiring dramatically easier and kept the **1 cm spacing** between LEDs clean and consistent.
* **Repo & Documentation:** Set up the GitHub repository, created the **3D model**, put together the **BOM (Bill of Materials)**, and built the **Fritzing** wiring diagram.
