# Optical Fiber Touch Table

An interactive, light-up tabletop that responds to touch. When you place your hand or an object on the surface, it breaks an invisible grid of infrared beams, letting the table detect the exact spot and illuminate it through strands of optical fiber.

Built for **Fabricate Hack Club** as a **70 × 100 cm** tabletop powered by an **ESP32**.

> **3D CAD Reference:** View the Onshape model here: **[Onshape CAD Model](https://cad.onshape.com/documents/f25eef2366444e6a66fde4ce/w/3cd143da38e105338fdcc929/e/f25cc95332a03fb942e7b7cf)** *(reference only—the final table frame is built from plywood, not 3D printed).*

---

## Assembly Guide

1. **Build the Plywood Frame (Reference 3D Model)**
   Construct the table body out of plywood (`240×120 cm` sheet) to serve as the mounting structure. The 3D models in `hardware/3D models/` (and the [Onshape CAD Model](https://cad.onshape.com/documents/f25eef2366444e6a66fde4ce/w/3cd143da38e105338fdcc929/e/f25cc95332a03fb942e7b7cf)) are provided for reference only and are not 3D printed for the final build.
   <img width="1988" height="1330" alt="Screenshot 2026-12-31 014544" src="https://github.com/user-attachments/assets/b51c8f4e-8554-4837-a099-ebcf32922602" />
2. **Build & Mount the IR Grid**
   Daisy-chain the **IR transmitter PCBs** and **IR receiver PCBs** using their solder pads, then mount them onto the plywood table frame:
   - One length and breadth: **IR transmitter PCBs**
   - Opposite length and breadth: **IR receiver PCBs** (aligned directly across from the transmitters)
   <img width="1252" height="784" alt="Screenshot 2026-12-23 025433" src="https://github.com/user-attachments/assets/4b060cc7-e127-4f05-baeb-228e819d8e3b" /><img width="1448" height="822" alt="Screenshot 2026-12-23 025530" src="https://github.com/user-attachments/assets/fb635540-937f-4f05-b2d8-00f689815741" />
3. **Wire IR Data to the ESP32**
   Connect the data pins from the chained transmitter and receiver arrays (including the 74HC4067 multiplexers) to the **ESP32**.
4. **Build & Wire the LED PCBs**
   Daisy-chain the modular **LED PCBs** together and connect their data pins to the **ESP32**.
   <img width="1086" height="1036" alt="Screenshot 2026-12-23 025507" src="https://github.com/user-attachments/assets/9de29f7c-3d9e-4eef-b14b-c946345f5e45" />
5. **Set Up Power Supply**
   Connect the **12 V DC adapter** to two **DC-to-DC buck converters** and step down the voltage into two rails:
   - **3.3 V rail** → ESP32, IR transmitter PCBs, and IR receiver PCBs
   - **5 V rail** → LED PCBs
6. **Flash & Run**
   Double-check all connections (especially that 5 V is not sent to the 3.3 V components), then upload and run the code.

---

## Bill of Materials (BOM)

| Item | Qty | Value | Source | Subtotal | Notes / Purpose |
| :--- | :---: | :---: | :--- | :---: | :--- |
| LED ARRAY PCB | 50 | - | JLCPCB | $121.79 | Houses LEDs to illuminate the optical fibers |
| LED RESISTORS | 50 | TBD | Aliexpress | $0.59 | Regulates LED current (value TBD via testing) |
| IR TRANSMITTER PCB | 10 | - | JLCPCB | $77.70 | Houses IR transmitters for object detection |
| IR TRANSMITTER RESISTORS | 10 | TBD | Aliexpress | $0.59 | Sets IR transmitter operating current (value TBD) |
| IR RECEIVER PCB | 10 | - | JLCPCB | $113.49 | Houses IR receivers to detect interrupted beams |
| IR RECEIVER RESISTORS | 160 | TBD | Aliexpress | $1.18 | Current-setting resistors for 16 IR receiver channels |
| ESP32 | 1 | — | Local shop | $5.00 | Main microcontroller |
| DC-DC BUCK CONVERTER | 2 | — | Aliexpress | $7.66 | Steps down 12 V DC to 5 V and 3.3 V rails |
| 12V DC ADAPTER | 1 | — | Aliexpress | $1.99 | Main power input |
| BLACK EPOXY RESIN | 2 | 1L | TEMU | $24.21 | Encapsulates and secures optical fibers in the tabletop |
| OPTICAL FIBREGLASS CABLE | 1 | 1mm | Aliexpress | $1.99 | Transmits light from LED array to surface |
| MISC COMPONENTS | TBD | — | Local shop | $10.00 | Wires, glue, screws, nails, solder, connectors, etc. |
| IR RECEIVER MULTIPLEXER | 10 | — | Aliexpress | $5.31 | 74HC4067 SMD multiplexer for receivers |
| PLYWOOD | 1 | 240×120 cm | Local shop | $18.21 | Body/structure of the table |
| BLACK EPOXY RESIN PIGMENT | 1 | — | TEMU | $6.88 | Colors the resin black |
| **Parts Subtotal** | — | — | — | **$396.59** | *Excludes shipping* |
| Shipping — JLCPCB | 1 | — | JLCPCB | $117.05 | PCB shipping cost |
| Shipping — AliExpress | 4 | $3.00 | AliExpress | $12.00 | Combined AliExpress shipping (4 × $3.00) |
| Shipping — TEMU | 1 | — | TEMU | $0.00 | Free shipping |
| **Total** | — | — | — | **$525.64** | *Includes $396.59 parts + $129.05 shipping* |

---

## Repository Structure

```text
├── development/
├── photograph/
├── hardware/
│   ├── 3D models/          # Reference only (see Onshape link above)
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
