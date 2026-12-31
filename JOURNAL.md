# Optical Fiberglass Touch-Reactive Table

**Brain:** ESP32  
**Design Tools:** EasyEDA, Fritzing, 3D CAD  

## Project Overview & Inspiration
While doomscrolling, I came across an AI-generated video of someone building a touch-reactive optical fiberglass table. Since it wasn't real, I decided to engineer and build my own working version for Fabricate Hack Club.
<img width="332" height="182" alt="Screenshot 2026-12-05 155656" src="https://github.com/user-attachments/assets/3ab28bfa-312f-46ab-b15d-311c1de84c9d" />

To pull this off, I had to solve two main engineering challenges:
- **Lighting through the fiberglass** – Relatively straightforward to solve with an LED matrix underneath.
- **Touch/Object detection** – The harder problem. I solved this by designing an **IR (Infrared) grid array** around the perimeter of the table: IR transmitters along one length and breadth, and IR receivers along the opposite sides, spaced **1 cm apart**. Using sequential scanning, whenever an object rests on the table, it breaks the IR beams at those X/Y coordinates, letting the ESP32 pinpoint its exact location.

Because the full table requires a large number of components, I designed small, modular PCBs that daisy-chain together via solder pads.

---

## Build Log

### 2026-12-04 (3.3 hours)
- **Brainstorming & Architecture:** Mapped out the entire project—the touch detection system, lighting system, and final outcome.
- **PCB Kickoff:** Started learning EasyEDA from scratch and began laying out the initial concepts for the modular PCB approach.
- <img width="332" height="182" alt="Screenshot 2026-12-05 155656" src="https://github.com/user-attachments/assets/3ab28bfa-312f-46ab-b15d-311c1de84c9d" />

### 2026-12-05 (1.0 hour)
- **Technical Research & PCB Dev:** Continued researching component options and refining the PCB development workflow.
- <img width="1290" height="1330" alt="Screenshot 2026-12-04 094341" src="https://github.com/user-attachments/assets/a04f918c-2ffd-4276-8e02-d2e5545223ee" />

### 2026-12-06 (1.0 hour)
- **Driver Architecture Planning:** Spent time evaluating whether to drive the LEDs/array using **MOSFETs** or **shift registers** to balance complexity, pin count on the ESP32, and wiring. *(Confirm exact date if different from Dec 6.)*
- <img width="2778" height="1124" alt="Screenshot 2026-12-05 220424" src="https://github.com/user-attachments/assets/8cddb9e1-2315-49c4-aa4e-7e42881127b0" />

### 2026-12-11 (8.0 hours)
- **Deep-Dive PCB Design:** Because it was a holiday, I worked on the project on and off throughout the day. Finally got comfortable with EasyEDA and PCB design best practices.
- **Milestone:** Finished designing the **IR Transmitter PCB**.
- <img width="1448" height="822" alt="Screenshot 2026-12-23 025530" src="https://github.com/user-attachments/assets/21c2820f-dc5f-4ed8-bf1f-8f7c5b62f397" />
- <img width="1448" height="822" alt="Screenshot 2026-12-23 025530" src="https://github.com/user-attachments/assets/ccdba35f-9af8-43ce-8545-3d5ebdaf0432" />
- <img width="1978" height="600" alt="Screenshot 2026-12-12 111956" src="https://github.com/user-attachments/assets/24bfa17f-b7aa-44f9-992b-ef9f877d3f01" />

### 2026-12-23 (4.0 hours)
- **PCBs Complete:** By this session, I had finished all three modular boards:
  - IR Transmitter PCB
  - IR Receiver PCB
  - LED PCB
- **Key Pivot — LED PCB Redesign:** I originally planned to pack **256 LEDs and 16 shift registers onto a single PCB**. It quickly became too complex to route and manage, so I scrapped it and switched to smaller, modular **16-LED PCBs**. This made wiring dramatically easier, reduced costs, and kept the **1 cm spacing** between LEDs clean and consistent.
- **Repo & Documentation:** Set up the GitHub repository, created the **3D model**, put together the **BOM (Bill of Materials)**, and built the **Fritzing** wiring diagram.
- <img width="1228" height="758" alt="Screenshot 2026-12-23 025443" src="https://github.com/user-attachments/assets/4a5d2265-d124-41b3-9d32-e432ea9e377f" />
- <img width="1228" height="758" alt="Screenshot 2026-12-23 025443" src="https://github.com/user-attachments/assets/5d5ef8a2-f371-442d-af90-62cbd5048c72" />
- <img width="1252" height="784" alt="Screenshot 2026-12-23 025433" src="https://github.com/user-attachments/assets/21bb0b71-80f3-4653-bc3c-baa80a00d7fb" />
- <img width="1086" height="1036" alt="Screenshot 2026-12-23 025507" src="https://github.com/user-attachments/assets/2847d06e-640a-4709-ac7d-2e4aaf5b875c" />
- <img width="1616" height="1228" alt="Screenshot 2026-12-13 002852" src="https://github.com/user-attachments/assets/bcc22645-732c-458c-b2a5-bf6c36ff3de9" />
- <img width="930" height="1030" alt="Screenshot 2026-12-20 131724" src="https://github.com/user-attachments/assets/1ebc55c9-8978-47ff-a06d-bf4b085b61e9" />

### 2026-12-31 (0.5 hours)
- **Basic IR Test Firmware:** Wrote initial ESP32 firmware to test all IR transmitters and receivers across the array (30 minutes).
- <img width="2766" height="1512" alt="Screenshot 2026-12-31 234319" src="https://github.com/user-attachments/assets/2135a87d-c1f3-4c2a-a5e8-343405fe88f0" />
- <img width="2766" height="1512" alt="Screenshot 2026-12-31 234319" src="https://github.com/user-attachments/assets/0e349d25-e0be-46b4-8171-3602231f9bd2" />
