

# Optical Fiber Touch Table

An interactive, light-up tabletop that responds to touch. When you place your hand or an object on the surface, it breaks an invisible grid of infrared beams, letting the table detect the exact spot and illuminate it through strands of optical fiber.

Built for **Fabricate Hack Club** as a **70 × 100 cm** tabletop powered by an **ESP32**.

---

## Assembly Guide

1. **3D Print the Frame**
   Print the 3D models from `hardware/3D models/` (plus any plywood/structural parts) to serve as the mounting structure for the table.
   <img width="1988" height="1330" alt="Screenshot 2026-12-31 014544" src="https://github.com/user-attachments/assets/b51c8f4e-8554-4837-a099-ebcf32922602" />
3. **Build & Mount the IR Grid**
   Daisy-chain the **IR transmitter PCBs** and **IR receiver PCBs** using their solder pads, then mount them onto the 3D-printed table frame:
   - One length and breadth: **IR transmitter PCBs**
   - Opposite length and breadth: **IR receiver PCBs** (aligned directly across from the transmitters)
   - <img width="1252" height="784" alt="Screenshot 2026-12-23 025433" src="https://github.com/user-attachments/assets/4b060cc7-e127-48d1-baeb-228e819d8e3b" /><img width="1448" height="822" alt="Screenshot 2026-12-23 025530" src="https://github.com/user-attachments/assets/fb635540-937f-4f05-82d8-00f689815741" />


4. **Wire IR Data to the ESP32**
   Connect the data pins from the chained transmitter and receiver arrays (including the 74HC4067 multiplexers) to the **ESP32**.
5. **Build & Wire the LED PCBs**
   Daisy-chain the modular **LED PCBs** together and connect their data pins to the **ESP32**.
   <img width="1086" height="1036" alt="Screenshot 2026-12-23 025507" src="https://github.com/user-attachments/assets/9de29f7c-3d9e-4eef-b14b-c946345f5e45" />

7. **Set Up Power Supply**
   Connect the **12 V DC adapter** to two **DC-to-DC buck converters** and step down the voltage into two rails:
   - **3.3 V rail** → ESP32, IR transmitter PCBs, and IR receiver PCBs
   - **5 V rail** → LED PCBs
8. **Flash & Run**
   Double-check all connections (especially that 5 V is not sent to the 3.3 V components), then upload and run the code.

---

## Bill of Materials (BOM)

| Item | Qty | Value | Source | Subtotal | Notes / Purpose |
| :--- | :---: | :---: | :--- | :---: | :--- |
| LED ARRAY PCB | 50 | - | JLCPCB | $121.79 | Houses LEDs to illuminate the optical fibers |
| LED RESISTORS | 50 | - | Aliexpress | — | Regulates LED current (value TBD via testing) |
| IR TRANSMITTER PCB | 10 | - | JLCPCB | $77.70 | Houses IR transmitters for object detection |
| IR TRANSMITTER RESISTORS | 10 | - | Aliexpress | — | Sets IR transmitter operating current (value TBD) |
| IR RECEIVER PCB | 10 | - | JLCPCB | $113.49 | Houses IR receivers to detect interrupted beams |
| IR RECEIVER RESISTORS | 160 | - | Aliexpress | — | Current-setting resistors for 16 IR receiver channels |
| ESP32 | 1 | — | Local shop | $5.00 | Main microcontroller |
| DC-DC BUCK CONVERTER | 2 | — | Aliexpress | $7.66 | Steps down 12 V DC to 5 V and 3.3 V rails |
| 12V DC ADAPTER | 1 | — | Aliexpress | $1.99 | Main power input |
| BLACK EPOXY RESIN | 2 | 1L | TEMU | $24.21 | Encapsulates and secures optical fibers in the tabletop |
| OPTICAL FIBREGLASS CABLE | — | — | Aliexpress | $1.99 | Transmits light from LED array to surface |
| MISC COMPONENTS | — | — | Local shop | — | Wires, glue, screws, nails, solder, connectors, etc. |
| IR RECEIVER MULTIPLEXER | 10 | — | Aliexpress | $5.31 | 74HC4067 SMD multiplexer for receivers |
| PLYWOOD | — | — | — | — | Structural backing/frame material |
| 3D PRINT | — | — | Local shop | — | Custom printed mounting parts |
| BLACK EPOXY RESIN PIGMENT | 1 | — | TEMU | — | Pigment for epoxy ($6.88 listed in single-price column) |

**Subtotal (listed items):** **$359.14** *(excluding tax/shipping and unpriced lines)*

---

## Repository Structure

```text
├── development/
├── photograph/
├── hardware/
│   ├── 3D models/
│   ├── IR receiver/
│   │   ├── BOM
│   │   ├── Gerber file
│   │   ├── OBJ file
│   │   ├── PCB file
│   │   ├── pick and place file
│   │   └── schematic
│   ├── IR transmitter/
│   │   └── (BOM, Gerber, OBJ, PCB, pick and place, schematic)
│   └── LED arrays/
│       └── (BOM, Gerber, OBJ, PCB, pick and place, schematic)
├── master BOM/
│   └── BOM
├── JOURNAL.md
└── README.md
