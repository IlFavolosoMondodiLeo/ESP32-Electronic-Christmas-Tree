<div align="center">

# 🎄 ESP32 ELECTRONIC CHRISTMAS TREE

### What happens when an ESP32 meets Christmas?

A Christmas picture brought to life by 15 programmable LEDs.

[![Italiano](https://img.shields.io/badge/Italiano-README-009246?style=for-the-badge)](./README.it.md)
[![English](https://img.shields.io/badge/English-README-1D4ED8?style=for-the-badge)](./README.md)

![Version: 1.0](https://img.shields.io/badge/Version-1.0-B91C1C?style=for-the-badge) ![Board: ESP32 DEVKIT V1](https://img.shields.io/badge/Board-ESP32%20DEVKIT%20V1-E7352C?style=for-the-badge&logo=espressif&logoColor=white) ![Arduino IDE: 2.3.11](https://img.shields.io/badge/Arduino%20IDE-2.3.11-00979D?style=for-the-badge&logo=arduino&logoColor=white) ![Language: Arduino C++](https://img.shields.io/badge/Language-Arduino%20C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)

![LED: 15](https://img.shields.io/badge/LED-15-15803D?style=for-the-badge) ![GPIO: 15](https://img.shields.io/badge/GPIO-15-8B5CF6?style=for-the-badge) ![Functions: 26](https://img.shields.io/badge/Functions-26-D97706?style=for-the-badge) ![USB: 5 V](https://img.shields.io/badge/USB-5%20V-0369A1?style=for-the-badge)

<img src="https://raw.githubusercontent.com/IlFavolosoMondodiLeo/ESP32-Electronic-Christmas-Tree/refs/heads/main/ELECTRONICS/TREE%20COORDINATES.png" alt="Original LED coordinate map" width="500">

**Project by Leonardo Pumo** · [Il Favoloso Mondo di Leo](https://ilfavolosomondodileo.wordpress.com/) · [GitHub](https://github.com/IlFavolosoMondodiLeo/ESP32-Electronic-Christmas-Tree)

</div>

## 📑 Contents

- [🎄 Project overview](#panoramica)
- [🧰 Materials and costs](#occorrente)
- [⚡ Wiring, resistors and power](#alimentazione)
- [🪵 Preparing the panel](#pannello)
- [🔧 Preparing the LEDs](#led)
- [🔌 Wiring and coordinates](#gpio)
- [🪛 Mounting and support base](#montaggio)
- [💻 Installing and uploading the sketch](#installazione)
- [🧠 How the sketch works](#architettura)
- [📖 The 26 available functions](#funzioni)
- [🎛️ Editing MY CHRISTMAS TREE](#personalizzazione)
- [✨ Creating a program from scratch](#nuovo)
- [🎁 Light show examples](#esempi)
- [🩺 Testing and troubleshooting](#problemi)
- [🚀 Future improvements and portable power](#futuro)
- [🤝 Share your tree](#community)

---

<a id="panoramica"></a>

## 🎄 Project overview

The smell of roasted chestnuts, Christmas lights and the festive atmosphere inspired this project. Leonardo Pumo’s idea is to turn a custom illustration into an illuminated picture instead of the usual circuit-board Christmas tree.

The project uses an A4 wooden panel with a Christmas print glued to its surface. **Seven red LEDs, seven green LEDs and one yellow LED** are inserted into the panel, with the yellow LED representing the star. An ESP32 DEVKIT V1 controls each LED through a dedicated GPIO.

Choose a portrait Christmas tree illustration or a landscape Christmas scene, for example to simulate the lights of a house. Use a high-resolution colour or black-and-white picture. If you change the number, position or colour of LEDs, remember that the original sketch’s functions are designed for the layout described in this manual.

![LED: 7 red](https://img.shields.io/badge/LED-7%20red-DC2626?style=for-the-badge) ![LED: 7 green](https://img.shields.io/badge/LED-7%20green-16A34A?style=for-the-badge) ![LED: 1 yellow star](https://img.shields.io/badge/LED-1%20yellow%20star-EAB308?style=for-the-badge)

```mermaid
flowchart LR
    A["USB 5 V"] --> B["ESP32 DEVKIT V1"]
    B --> C["15 digital GPIOs"]
    C --> D["15 resistors"]
    D --> E["15 LEDs"]
    E --> F["Common GND"]
    classDef green fill:#166534,color:#fff,stroke:#15803d
    classDef red fill:#b91c1c,color:#fff,stroke:#ef4444
    class B,C green
    class D,E red
```

---

<a id="occorrente"></a>

## 🧰 Materials and costs

### Frame materials

| Quantity | Component | Listed price |
| --- | --- | --- |
| 1 | Wooden panel 210 × 297 mm, 7 mm thick | € 3.09 |
| 1 | A4 Christmas print | € 2.00 |
| 4 | M2 female-to-female hex standoffs, 10 mm long | — |
| 4 | M2 screws | — |
| 30 | Heat-shrink tubing pieces, 3 cm long, Ø 2 mm | — |
| 1 | Heat-shrink tubing, 4 cm long, Ø 10 mm | — |
| 1 | PVA wood glue 250 g | — |
| 1 | Glue stick | — |
| 1 | Toothpick | — |
| 2 | Wood pieces for the support base | — |

### Electronic components

| Quantity | Component | Listed price |
| --- | --- | --- |
| 1 | ESP32 DEVKIT V1 | € 7.66 |
| 1 | ⭐ 5 mm yellow LED | — |
| 7 | 🟢 5 mm green LEDs | — |
| 7 | 🔴 5 mm red LEDs | — |
| 15 | 330 Ω resistors (360 Ω in the prototype) | — |
| 5 m | Black 26 AWG wire | — |
| 15 | Red female-to-male Dupont wires, 20 cm | — |
| 1 | Black female-to-male Dupont wire, 20 cm | — |
| 1 | USB power supply 5 V 500 mA or higher | — |

These are the author's listed prices for three items, not a complete estimate: their subtotal is **€12.75**. Actual costs also depend on materials you already own. The original panel is an ARTENS laminated fir board, approximately 21 × 30 cm, 7 mm thick.

**Tools:** drill, 5 and 6 mm bits and suitable bits for the chosen mounting hardware, soldering iron, solder, side cutters, wire stripper, sandpaper, vacuum cleaner, cable ties, pencil, ruler, bench power supply for LED testing, hair dryer or hot-air gun.

---

<a id="alimentazione"></a>

## ⚡ Wiring, resistors and power

### Electrical wires

Dupont wire colours are optional: use a female connector to connect to the board without soldering directly onto the ESP32, allowing it to be reused. Red indicates the connection to a GPIO through a resistor; black indicates ground. Flexible 26 AWG wire is preferable to the solid conductors found in many Ethernet cables.

### Resistors

Use a separate series resistor **for each of the 15 LEDs**. The recommended value is 330 Ω; Leonardo used 360 Ω. A higher resistance produces a softer light; before assembly, test brightness at 3.3 V and check the components’ electrical limits.

### Power supply

Power the board through USB: 5 V, 500 mA or higher, as specified by the author. A power bank makes the project portable. Avoid short circuits and always disconnect power while wiring: GPIOs are not 5 V power inputs.

![R: 330 Ω](https://img.shields.io/badge/R-330%20%CE%A9-EA580C?style=for-the-badge) ![R: 360 Ω](https://img.shields.io/badge/R-360%20%CE%A9-2563EB?style=for-the-badge) ![Test LED: 3.3 V](https://img.shields.io/badge/Test%20LED-3.3%20V-15803D?style=for-the-badge) ![USB: 5 V / 500 mA+](https://img.shields.io/badge/USB-5%20V%20%2F%20500%20mA%2B-0369A1?style=for-the-badge)

| Value | Colour code (first three bands) |
| --- | --- |
| 330 Ω | 🟠 🟠 🟤 |
| 360 Ω | 🟠 🔵 🟤 |

---

<a id="pannello"></a>

## 🪵 Preparing the panel

### 1 · Prepare and glue the print

1. Choose a high-resolution portrait Christmas illustration.
2. Print it on A4 paper, preferably glossy white card and without margins where possible. Alternatively, use the margins as a frame.
3. Apply glue stick to the back of the print and to the panel, paying particular attention to the edges and corners.
4. Apply an evenly distributed weight for about 24 hours.

### 2 · Drill the panel

1. Mark the 15 LED positions on the grid. Align the five rows or stagger the holes slightly to avoid decorative elements in the print, keeping the logical coordinates.
2. Drill through-holes using a 5 mm wood bit. A drill press helps create perpendicular holes.
3. Remove splinters from the back with sandpaper, gently vacuum the sawdust and clear the holes with a toothpick.
4. Optionally, from the back, widen each hole using a 6 mm bit to a partial depth (approximately 5 mm) so the LED protrudes further. Test just one hole first, increasing depth in 1–2 mm increments and checking the fit. Do not drill through the panel with the 6 mm bit.

Secure the workpiece and wear eye protection when drilling.

```mermaid
flowchart LR
    A["A4 print"] --> B["Glue"]
    B --> C["Weight for 24 hours"]
    C --> D["15 holes Ø 5 mm"]
    D --> E["Sand and clean"]
    E --> F["Insert LEDs"]
    style A fill:#b91c1c,color:#fff
    style F fill:#166534,color:#fff
```

---

<a id="led"></a>

## 🔧 Preparing the LEDs

### Polarity and soldering

The longer lead of an untrimmed LED identifies its anode (+); the shorter lead identifies its cathode (−). Check polarity before trimming the leads.

1. Shorten the LED anode and one resistor lead.
2. Solder the resistor to the anode.
3. Cut the male connector off the red Dupont wire, strip and tin the free end; keep the female connector.
4. Slide a 3 cm heat-shrink tube onto the red wire, then solder the wire to the free resistor lead.
5. Prepare fifteen 20 cm pieces of black 26 AWG wire. Strip, tin and solder one piece to each LED cathode.
6. Check the solder joints and test each LED using a 3.3 V bench supply, keeping its resistor in series.
7. Slide the remaining 15 tubes onto the cathode wires, position the tubing over every joint and shrink it to fully insulate the leads.

Repeat for all LEDs. Working on several components at each step can speed up assembly. Solder in a well-ventilated area.

### Common ground

Strip about 1 cm from the free end of each of the 15 black wires, join them to the black wire with a female Dupont connector and solder the common connection. Protect the joint with a 4 cm long, 1 cm diameter heat-shrink tube. The final female connector goes to **GND** on the ESP32.

```mermaid
flowchart LR
    A["GPIO"] --> B["330 Ω / 360 Ω"]
    B --> C["Anode (+)"]
    C --> D["LED"]
    D --> E["Cathode (-)"]
    E --> F["GND"]
    style A fill:#b91c1c,color:#fff
    style D fill:#16a34a,color:#fff
    style F fill:#111827,color:#fff
```

---

<a id="gpio"></a>

## 🔌 Wiring and coordinates

Each LED is identified by `led_row_column`. For example, `led_1_5` is the star at row 1, column 5, connected to GPIO 32. Rows are numbered 1 (top) through 5 (base); columns are numbered 1 through 9. A GPIO number is not necessarily the physical pin position on the board header.

<p align="center"><img src="https://raw.githubusercontent.com/IlFavolosoMondodiLeo/ESP32-Electronic-Christmas-Tree/refs/heads/main/ELECTRONICS/TREE%20COORDINATES.png" width="430" alt="Original coordinate map"></p>

### Visual GPIO map
The number in each cell is the GPIO; the colour identifies the LED.

| Row / Column | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 | 9 |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| 1 | · | · | · | · | ⭐ **32** | · | · | · | · |
| 2 | · | · | · | 🔴 **25** | · | 🔴 **33** | · | · | · |
| 3 | · | · | 🟢 **14** | · | 🔴 **27** | · | 🟢 **26** | · | · |
| 4 | · | 🔴 **17** | · | 🟢 **16** | · | 🟢 **4** | · | 🔴 **13** | · |
| 5 | 🟢 **23** | · | 🔴 **22** | · | 🟢 **21** | · | 🔴 **19** | · | 🟢 **18** |

### Wiring table, row 5 through row 1

| Row | Column | Colour | GPIO | Name in sketch |
| --- | --- | --- | --- | --- |
| 5 | 1 | 🟢 Green | 23 | `led_5_1` |
| 5 | 3 | 🔴 Red | 22 | `led_5_3` |
| 5 | 5 | 🟢 Green | 21 | `led_5_5` |
| 5 | 7 | 🔴 Red | 19 | `led_5_7` |
| 5 | 9 | 🟢 Green | 18 | `led_5_9` |
| 4 | 2 | 🔴 Red | 17 | `led_4_2` |
| 4 | 4 | 🟢 Green | 16 | `led_4_4` |
| 4 | 6 | 🟢 Green | 4 | `led_4_6` |
| 4 | 8 | 🔴 Red | 13 | `led_4_8` |
| 3 | 3 | 🟢 Green | 14 | `led_3_3` |
| 3 | 5 | 🔴 Red | 27 | `led_3_5` |
| 3 | 7 | 🟢 Green | 26 | `led_3_7` |
| 2 | 4 | 🔴 Red | 25 | `led_2_4` |
| 2 | 6 | 🔴 Red | 33 | `led_2_6` |
| 1 | 5 | ⭐ Yellow | 32 | `led_1_5` |

With the board disconnected, connect the common black wire to a GND pin and the 15 red wires to their respective GPIOs in the table, each through its own resistor. Insert each LED in its matching row and column. Label both ends of each wire (e.g. GPIO 4 / LED 4-6), then group the wiring using cable ties, first by row and finally into one bundle.

> [!IMPORTANT]
> **Left and right refer to the tree itself, not the person looking at it.** The tree’s left corresponds to column 9, its right to column 1. When viewing the illustration from the front, the reference is mirrored.

![LEFT → RIGHT: 9 → 1](https://img.shields.io/badge/LEFT%20%E2%86%92%20RIGHT-9%20%E2%86%92%201-166534?style=for-the-badge) ![RIGHT → LEFT: 1 → 9](https://img.shields.io/badge/RIGHT%20%E2%86%92%20LEFT-1%20%E2%86%92%209-B91C1C?style=for-the-badge)

```mermaid
flowchart LR
    A["1 · Tree right"] <--> B["5 · Centre"] <--> C["9 · Tree left"]
    style A fill:#b91c1c,color:#fff
    style B fill:#b45309,color:#fff
    style C fill:#166534,color:#fff
```

---

<a id="montaggio"></a>

## 🪛 Mounting and support base

### Mounting the ESP32

Position the board on the back with easy access to its USB-C connector. Align it with a piece of wood and mark the four mounting holes with a pencil. The aim is to avoid through-holes visible on the front.

| Option | Project’s mounting details |
| --- | --- |
| M2 male-to-female hex standoffs | 1.8 mm pilot holes, with depth matching the thread length as permitted by the panel; four M2 screws hold the board. |
| M2 female-to-female hex standoffs | Approximately 3 mm diameter holes to seat the 10 mm standoffs; four M2 screws or male-to-female standoffs. |
| M2 threaded inserts for wood | Approximately 3 mm holes in the original build; fit suitable inserts, screw in M2 male-to-female standoffs and secure the board with four screws. |

Check the measurements and depth against the actual components and panel thickness.

### Building the support base

Sand two equal wood pieces, glue them together with PVA glue and leave them under a weight for about eight hours. Sand the finished support, mark the panel centre at 10.5 cm and the centre of the 14.7 cm base at 7.35 cm. Align the two centres, glue the base to the back of the panel and leave it under a weight for about one day.

**Distance from each edge:** (21 − 14.7) / 2 = **3.15 cm**.

```mermaid
flowchart LR
    A["3.15 cm"] --- B["14.7 cm"] --- C["3.15 cm"]
    style B fill:#166534,color:#fff
    style A fill:#854d0e,color:#fff
    style C fill:#854d0e,color:#fff
```

---

<a id="installazione"></a>

## 💻 Installing and uploading the sketch

1. Open the [project repository](https://github.com/IlFavolosoMondodiLeo/ESP32-Electronic-Christmas-Tree) and download its contents using **Code → Download ZIP**, or retrieve the `.ino` sketch.
2. Install Arduino IDE 2.3.11 (the version specified by the project).
3. If ESP32 support is not installed, open Boards Manager, configure the Espressif ESP32 core and install it. Refer to the [Arduino-ESP32 documentation](https://docs.espressif.com/projects/arduino-esp32/en/latest/) for setup.
4. Connect the ESP32 using a suitable USB data cable (USB-C on the prototype).
5. In Arduino IDE, select the board corresponding to your ESP32 DEVKIT V1 and the correct serial port.
6. Open the sketch, click **Verify** to compile and **Upload** to program the microcontroller.

The light show starts automatically when the board is powered. You can disconnect the computer and use the USB charger or power bank.

```mermaid
flowchart LR
    A["Download sketch"] --> B["Open Arduino IDE"]
    B --> C["Board + port"]
    C --> D["Verify"]
    D --> E["Upload"]
    E --> F["Tree running"]
    style F fill:#166534,color:#fff
```

---

<a id="architettura"></a>

## 🧠 How the sketch works

The sketch is written in Arduino C++. It consists of four blocks: GPIO declarations, `setup()`, 26 helper functions and `loop()`, identified by the **MY CHRISTMAS TREE** comment. The described effects do not require additional libraries.

### Original declarations for all 15 LEDs

```cpp
const int led_5_1 = 23;
const int led_5_3 = 22;
const int led_5_5 = 21;
const int led_5_7 = 19;
const int led_5_9 = 18;

const int led_4_2 = 17;
const int led_4_4 = 16;
const int led_4_6 = 4;
const int led_4_8 = 13;

const int led_3_3 = 14;
const int led_3_5 = 27;
const int led_3_7 = 26;

const int led_2_4 = 25;
const int led_2_6 = 33;

const int led_1_5 = 32;
```

### Initialisation

On power-up or reset, `setup()` configures every GPIO as an output and turns all LEDs off.

```cpp
void setup() {
  pinMode(led_5_1, OUTPUT);
  pinMode(led_5_3, OUTPUT);
  pinMode(led_5_5, OUTPUT);
  pinMode(led_5_7, OUTPUT);
  pinMode(led_5_9, OUTPUT);
  pinMode(led_4_2, OUTPUT);
  pinMode(led_4_4, OUTPUT);
  pinMode(led_4_6, OUTPUT);
  pinMode(led_4_8, OUTPUT);
  pinMode(led_3_3, OUTPUT);
  pinMode(led_3_5, OUTPUT);
  pinMode(led_3_7, OUTPUT);
  pinMode(led_2_4, OUTPUT);
  pinMode(led_2_6, OUTPUT);
  pinMode(led_1_5, OUTPUT);

  turn_off_all_leds(0);
}
```

### Functions and the main loop

`digitalWrite(pin, HIGH)` turns an LED on; `digitalWrite(pin, LOW)` turns it off. `delay(ms)` pauses the sequence for the specified time. `digitalRead(pin)` is used by `toggle_led()` to read and invert the state.

Functions combine these operations into reusable effects. Calls in `loop()` execute one at a time from top to bottom. Because effects use `delay()`, one function finishes before the next starts. When the last instruction ends, `loop()` automatically starts again.

```mermaid
flowchart TD
    A["Power on / reset"] --> B["setup()"]
    B --> C["GPIO OUTPUT + all LEDs off"]
    C --> D["loop(): MY CHRISTMAS TREE"]
    D --> E["Run first effect"]
    E --> F["Run remaining effects"]
    F --> G["End of sequence"]
    G --> D
    style B fill:#166534,color:#fff
    style D fill:#b91c1c,color:#fff
```

---

<a id="funzioni"></a>

## 📖 The 26 available functions

### Parameters

The function names are in English. Always preserve their exact syntax.

| Parameter | Meaning | Example |
| --- | --- | --- |
| `pin` | LED GPIO, identified through its coordinate constant | `led_1_5` |
| `row` | Row from 1 to 5 | `3` |
| `column` | Column from 1 to 9 | `5` |
| `ms` | Duration of a phase or pause in milliseconds | `250` |
| `times` | Number of effect repetitions | `3` |

One second equals 1000 ms. For a simple blink, the LED stays on for `ms` and off for `ms`, so a cycle takes approximately `2 × ms`. In movement functions, `times` refers to complete passes, not the number of blinks at each individual position. Use non-negative values for `ms` and positive values for `times`.

```mermaid
flowchart LR
    A["HIGH · 250 ms"] --> B["LOW · 250 ms"]
    B --> C["HIGH · 250 ms"]
    C --> D["LOW · 250 ms"]
    style A fill:#16a34a,color:#fff
    style B fill:#374151,color:#fff
    style C fill:#16a34a,color:#fff
    style D fill:#374151,color:#fff
```

Example: `blink_led(led_1_5, 250, 2);` lasts approximately one second. Symbols ⭐ 🔴 🟢 in the tables identify the groups a function can control, not that they are necessarily lit simultaneously. ⚫ indicates off.

### 🔌 Basic functions

![BASE: 8 functions](https://img.shields.io/badge/BASE-8%20functions-0369A1?style=for-the-badge)

| No. | Function signature | LEDs | Description | Example |
| --- | --- | --- | --- | --- |
| 01 | `test_leds(ms)` | ⭐ 🔴 🟢 | Tests every LED in sequence, from row 5 to row 1. | `test_leds(1000);` |
| 02 | `led_on(pin)` | ⭐ 🔴 🟢 | Turns the selected LED on and leaves it on. | `led_on(led_1_5);` |
| 03 | `led_off(pin)` | ⭐ 🔴 🟢 | Turns the selected LED off. | `led_off(led_1_5);` |
| 04 | `blink_led(pin, ms, times)` | ⭐ 🔴 🟢 | Blinks one individual LED. | `blink_led(led_1_5, 250, 10);` |
| 05 | `toggle_led(pin)` | ⭐ 🔴 🟢 | Reverses the selected LED state. | `toggle_led(led_1_5);` |
| 06 | `blink_row(row, ms, times)` | ⭐ 🔴 🟢 | Blinks all LEDs in the selected row. | `blink_row(3, 250, 3);` |
| 07 | `blink_column(column, ms, times)` | ⭐ 🔴 🟢 | Blinks all LEDs in the selected column. | `blink_column(5, 250, 3);` |
| 08 | `turn_off_all_leds(ms)` | ⚫ ⚫ ⚫ | Turns off all LEDs and waits ms milliseconds. | `turn_off_all_leds(1000);` |

### 🎨 Colour functions

![COLOR: 7 functions](https://img.shields.io/badge/COLOR-7%20functions-B91C1C?style=for-the-badge)

| No. | Function signature | LEDs | Description | Example |
| --- | --- | --- | --- | --- |
| 09 | `blink_star(ms, times)` | ⭐ | Blinks the star only. | `blink_star(250, 3);` |
| 10 | `blink_red_leds(ms, times)` | 🔴 | Blinks the seven red LEDs. | `blink_red_leds(250, 3);` |
| 11 | `blink_green_leds(ms, times)` | 🟢 | Blinks the seven green LEDs. | `blink_green_leds(250, 3);` |
| 12 | `blink_tree_leds(ms, times)` | 🔴 🟢 | Blinks the 14 tree LEDs, excluding the star. | `blink_tree_leds(250, 3);` |
| 13 | `alternate_red_green_leds(ms, times)` | 🔴 🟢 | Alternates red and green blinks, with extra pauses. | `alternate_red_green_leds(250, 5);` |
| 14 | `blink_all_leds(ms, times)` | ⭐ 🔴 🟢 | Blinks all 15 LEDs, including the star. | `blink_all_leds(250, 3);` |
| 15 | `toggle_all_leds(ms, times)` | ⭐ 🔴 🟢 | Inverts every LED state, waits, inverts again and waits. | `toggle_all_leds(250, 3);` |

### ↕️ Vertical movements

![VERTICAL: 4 functions](https://img.shields.io/badge/VERTICAL-4%20functions-166534?style=for-the-badge)

| No. | Function signature | LEDs | Description | Example |
| --- | --- | --- | --- | --- |
| 16 | `blink_rows_top_to_bottom(ms, times)` | ⭐ 🔴 🟢 | Sweeps rows 1 → 2 → 3 → 4 → 5. | `blink_rows_top_to_bottom(250, 1);` |
| 17 | `blink_rows_bottom_to_top(ms, times)` | ⭐ 🔴 🟢 | Sweeps rows 5 → 4 → 3 → 2 → 1. | `blink_rows_bottom_to_top(250, 1);` |
| 18 | `bounce_rows_top_to_bottom(ms, times)` | ⭐ 🔴 🟢 | Bounce: 1 → 2 → 3 → 4 → 5 → 4 → 3 → 2. | `bounce_rows_top_to_bottom(250, 1);` |
| 19 | `bounce_rows_bottom_to_top(ms, times)` | ⭐ 🔴 🟢 | Bounce: 5 → 4 → 3 → 2 → 1 → 2 → 3 → 4. | `bounce_rows_bottom_to_top(250, 1);` |

```mermaid
flowchart TD
    A["1 ⭐"] --> B["2 🔴 🔴"]
    B --> C["3 🟢 🔴 🟢"]
    C --> D["4 🔴 🟢 🟢 🔴"]
    D --> E["5 🟢 🔴 🟢 🔴 🟢"]
    style A fill:#b45309,color:#fff
    style E fill:#166534,color:#fff
```

### ↔️ Horizontal movements

![HORIZONTAL: 4 functions](https://img.shields.io/badge/HORIZONTAL-4%20functions-7C3AED?style=for-the-badge)

**Original convention:** `left_to_right` = 9 → 1; `right_to_left` = 1 → 9, always from the tree’s perspective. The horizontal bounce preserves the exact sequences implemented in the sketch.

| No. | Function signature | LEDs | Description | Example |
| --- | --- | --- | --- | --- |
| 20 | `blink_columns_left_to_right(ms, times)` | ⭐ 🔴 🟢 | Sweeps from the tree’s left to its right: 9 → 1. | `blink_columns_left_to_right(250, 1);` |
| 21 | `blink_columns_right_to_left(ms, times)` | ⭐ 🔴 🟢 | Sweeps from the tree’s right to its left: 1 → 9. | `blink_columns_right_to_left(250, 1);` |
| 22 | `bounce_columns_left_to_right(ms, times)` | ⭐ 🔴 🟢 | Bounce 9 → 8 → … → 1 → 2 → … → 9. | `bounce_columns_left_to_right(250, 1);` |
| 23 | `bounce_columns_right_to_left(ms, times)` | ⭐ 🔴 🟢 | Bounce 1 → 2 → … → 9 → 8 → … → 2. | `bounce_columns_right_to_left(250, 1);` |

### 🌟 Special effects

![SPECIAL: 3 functions](https://img.shields.io/badge/SPECIAL-3%20functions-D97706?style=for-the-badge)

| No. | Function signature | LEDs | Description | Example |
| --- | --- | --- | --- | --- |
| 24 | `drop(ms, times)` | ⭐ 🔴 🟢 | Falling lights fill the tree from bottom to top, then turn off. | `drop(250, 1);` |
| 25 | `spiral(ms, times)` | ⭐ 🔴 🟢 | Turns LEDs on one by one from base to top, then turns them off in the same order, with pauses between rows. | `spiral(150, 1);` |
| 26 | `diagonal_cascade(ms, times)` | ⭐ 🔴 🟢 | Traverses diagonals, accumulates lights up the tree and switches them all off at the end. | `diagonal_cascade(500, 5);` |

```mermaid
flowchart LR
    A["drop"] --> B["Progressive filling"] --> C["All off"]
    D["spiral"] --> E["Sequential on"] --> F["Sequential off"]
    G["diagonal_cascade"] --> H["Diagonals and filling"] --> I["All off"]
    style A fill:#166534,color:#fff
    style D fill:#b91c1c,color:#fff
    style G fill:#b45309,color:#fff
```

### Timing and behaviour to remember

- `test_leds(1000)` performs 15 blinks with one second on and one second off each; approximately 30 seconds.
- `blink_row(3, 250, 3)` affects row 3 only. Column 5 contains the star and the LEDs in rows 3 and 5.
- `alternate_red_green_leds(ms, times)` performs one red blink, an extra pause, one green blink and another pause: approximately `6 × ms × times`.
- A full vertical sweep contains five blinks; a horizontal sweep contains nine.
- `toggle_all_leds()` inverts all LEDs twice per repetition, restoring their initial states at the end. It differs from `blink_all_leds()` when LEDs start in different states.
- Special effects include additional delays and accumulated lit LEDs.
- Selective functions do not alter LEDs outside the selected group. For example, a star turned on using `led_on(led_1_5)` remains on during `blink_tree_leds()`. Use `turn_off_all_leds(0);` when you want to start with every LED off.

---

<a id="personalizzazione"></a>

## 🎛️ Editing MY CHRISTMAS TREE

Open the original source and look for **MY CHRISTMAS TREE** at the bottom of the sketch. Keep the GPIO declarations, `setup()` and the 26 functions. Edit only the instructions between the braces of `void loop()`.

### Original program (unchanged)

```cpp
//  --------------------------------------------------
//  MY CHRISTMAS TREE
//  --------------------------------------------------

void loop() {

  blink_all_leds(250, 5);
  alternate_red_green_leds(125, 5);
  turn_off_all_leds(125);
  blink_rows_bottom_to_top(25, 10);
  blink_columns_right_to_left(25, 10);
  blink_rows_top_to_bottom(25, 10);
  blink_columns_left_to_right(25, 10);
  spiral(100, 1);
  blink_tree_leds(250, 3);

  for (int ms = 250; ms >= 25; ms -= 25) {

    blink_all_leds(ms, 1);

  }

  drop(125, 1);
  diagonal_cascade(125, 1);
  bounce_rows_bottom_to_top(25, 10);
  bounce_columns_right_to_left(25, 10);
  bounce_rows_top_to_bottom(25, 10);
  bounce_columns_left_to_right(25, 10);

}
```

### Reading the original sequence

| Phase | What happens |
| --- | --- |
| 1 | All LEDs blink five times, then the red and green groups alternate. |
| 2 | A 125 ms all-off pause separates effects. |
| 3 | Ten passes of each sweep: base-to-top, tree right-to-left, top-to-base, tree left-to-right. |
| 4 | The `spiral` effect, then blinking of the 14 LEDs without the star. |
| 5 | Ten blinks with delays gradually decreasing from 250 to 25 ms. |
| 6 | `drop`, followed by `diagonal_cascade`. |
| 7 | Ten repetitions of each of the four bounce effects, then the sequence starts again. |

### Replacing an effect
For example, replace `blink_all_leds(250, 5);` with `blink_star(500, 3);`. The star will blink three times; the following effects will remain in the same order.

### Changing speed and repetitions

```cpp
blink_star(500, 3);  // 500 ms, 3 repetitions
blink_star(1000, 3); // slower, same repetitions
blink_star(500, 6);  // same speed, more repetitions
```

### Adding, removing or reordering instructions

```cpp
blink_red_leds(500, 2);
turn_off_all_leds(1000);
blink_green_leds(500, 2);
// blink_star(500, 2);
```

The inserted middle function adds an all-off pause; the `//` comment temporarily disables the last call. Use `delay(1000);` instead when you want to wait one second without changing the current LED state.

### Variable speed with `for`

The original loop defines `ms = 250`, continues while `ms >= 25`, and subtracts 25 after each iteration. The function therefore receives 250, 225, 200, 175, 150, 125, 100, 75, 50 and 25 ms. To slow down instead, reverse the principle:

```cpp
for (int ms = 500; ms <= 1000; ms += 100) {
  blink_star(ms, 1);
}
```

### Choosing delays

| Delay | Author’s guidance |
| --- | --- |
| 50 ms | For consecutive horizontal movements |
| 250 ms | Attention-grabbing, may be distracting |
| 500 ms | A compromise |
| 1000 ms | Slow, relaxing blinking |
| Steady lights | No blinking |

In shared spaces, prefer steady lights or slow changes and stop effects if they cause discomfort; the original program also includes very fast sequences.

> [!TIP]
> Keep a copy of the original sketch. Respect case, parameter order and count, semicolons and braces. Do not create a second `loop()` in the same sketch. Save, verify and upload after every change.

---

<a id="nuovo"></a>

## ✨ Creating a program from scratch

### Method A · New program using the 26 existing functions

1. Save a copy of the sketch.
2. Remove only the instructions inside `void loop() {...}`, leaving everything else intact.
3. Decide the sequence, timing and number of repetitions.
4. Insert the new function calls.
5. Verify and upload the program.

For example, create a show that starts with the star, lights each colour separately, sweeps the rows and ends with a pause.

```cpp
void loop() {
  turn_off_all_leds(0);
  blink_star(500, 2);
  blink_green_leds(500, 2);
  blink_red_leds(500, 2);
  blink_rows_bottom_to_top(500, 1);
  turn_off_all_leds(1000);
}
```

```mermaid
flowchart LR
    A["⭐ Star"] --> B["🟢 Green"]
    B --> C["🔴 Red"]
    C --> D["Rows 5 → 1"]
    D --> E["Pause"]
    E --> A
    style A fill:#b45309,color:#fff
    style B fill:#166534,color:#fff
    style C fill:#b91c1c,color:#fff
```

### Method B · Creating a new custom function

Add a function before `void loop()`, outside all other functions. The following effect keeps the star on while blinking the tree LEDs; at the end it turns everything off. This is an example of a new function to add, not a replacement for the original 26.

```cpp
void shining_star(int ms, int times) {
  turn_off_all_leds(0);
  led_on(led_1_5);
  blink_tree_leds(ms, times);
  led_off(led_1_5);
  turn_off_all_leds(500);
}

void loop() {
  shining_star(500, 3);
}
```

### Method C · Creating an independent sketch from scratch

If you want to work without the 26 functions, open **File → New Sketch** in Arduino IDE and save it under a new name. The following program is standalone: it contains all 15 GPIO declarations, `setup()` and `loop()`, and does not depend on the original source. It preserves the same GPIO mapping and layout. It lights the star, gradually fills the tree, then turns off the LEDs in reverse order.

```cpp
// Standalone sketch - same hardware and GPIO mapping
const int tree_leds[] = {
  23, 22, 21, 19, 18, 17, 16, 4,
  13, 14, 27, 26, 25, 33, 32
};
const int count = sizeof(tree_leds) / sizeof(tree_leds[0]);
const int star = 32;

void setup() {
  for (int i = 0; i < count; i++) {
    pinMode(tree_leds[i], OUTPUT);
    digitalWrite(tree_leds[i], LOW);
  }
}

void loop() {
  // Keep the star on while the other lights fill the tree.
  digitalWrite(star, HIGH);
  for (int i = 0; i < count - 1; i++) {
    digitalWrite(tree_leds[i], HIGH);
    delay(500);
  }
  delay(3000);

  // Turn every light off in the reverse order.
  for (int i = count - 1; i >= 0; i--) {
    digitalWrite(tree_leds[i], LOW);
    delay(500);
  }
  delay(1000);
}
```

In this example, the array contains GPIOs in order from row 5 to row 1. `count` is the number of elements and `star` is GPIO 32. `setup()` configures all outputs once; `loop()` repeatedly turns the LEDs on and off. Modify `delay()` to change the timing. This independent sketch does not implement the original 26 functions: to use them, return to Method A or copy them from the original source.

---

<a id="esempi"></a>

## 🎁 Light show examples

Replace only the original `loop()` with **one** of the following examples. Keep all 26 functions in the source.

### ⭐ Steady star and colours
```cpp
void loop() {
  turn_off_all_leds(0);
  led_on(led_1_5);
  alternate_red_green_leds(700, 3);
  turn_off_all_leds(1000);
}
```

### 🟢 🔴 Slow colour alternation
```cpp
void loop() {
  turn_off_all_leds(0);
  alternate_red_green_leds(1000, 4);
  turn_off_all_leds(1000);
}
```

### ↕️ Vertical bounce
```cpp
void loop() {
  turn_off_all_leds(0);
  bounce_rows_top_to_bottom(500, 2);
  bounce_rows_bottom_to_top(500, 2);
  turn_off_all_leds(1000);
}
```

### ↔️ Horizontal sweep
```cpp
void loop() {
  turn_off_all_leds(0);
  blink_columns_left_to_right(500, 1);
  blink_columns_right_to_left(500, 1);
  turn_off_all_leds(1000);
}
```

### 🌟 Special effects
```cpp
void loop() {
  turn_off_all_leds(0);
  drop(500, 1);
  spiral(500, 1);
  diagonal_cascade(500, 1);
  turn_off_all_leds(1000);
}
```

### 🎄 All lights steadily on
```cpp
void loop() {
  led_on(led_5_1); led_on(led_5_3); led_on(led_5_5);
  led_on(led_5_7); led_on(led_5_9);
  led_on(led_4_2); led_on(led_4_4); led_on(led_4_6);
  led_on(led_4_8);
  led_on(led_3_3); led_on(led_3_5); led_on(led_3_7);
  led_on(led_2_4); led_on(led_2_6); led_on(led_1_5);
  delay(1000);
}
```

---

<a id="problemi"></a>

## 🩺 Testing and troubleshooting

### Initial test
Before powering the board, inspect the wiring, individual resistors, polarity and common ground. To test LED location and operation, temporarily use the following `loop()`:

```cpp
void loop() {
  turn_off_all_leds(0);
  test_leds(1000);
  turn_off_all_leds(2000);
}
```

The test starts at `led_5_1`, traverses each row in increasing column order and ends at `led_1_5`. Compare the result against the GPIO map.

| Problem | Check |
| --- | --- |
| Board not detected | Check the data cable, port and USB-to-serial driver. |
| Compilation error | Check function names, parameters, brackets, semicolons and ensure there is no second loop(). |
| Upload failed | Check the selected board and port. |
| One LED does not work | With the board disconnected, check polarity, resistor, solder joints, GPIO and GND. |
| Wrong LED lights up | Compare led_row_column with the table and wire labels. |
| Star stays on | Check the state left by led_on() and effects that exclude the star. |
| Effects overlap | Use turn_off_all_leds(0) to start with all LEDs off. |
| Board resets | Disconnect and check the wiring, shorts and USB supply suitability. |

---

<a id="futuro"></a>

## 🚀 Future improvements and portable power

The author suggests these improvements for future releases; they are not yet part of the described version 1.0 sketch:

- Shorter wires and more compact wiring.
- Pre-wired LEDs with resistors and heat-shrink tubing.
- Experiments with conductive paint, copper tape and other connection methods.
- Additional parameters to blink each row multiple times during a sweep.
- Functions that hold rows, columns and groups of LEDs on.
- Gradual speed-up or slowdown of effects.
- PWM brightness control, fade-in and fade-out.

For example, the author envisages a future call `blink_rows_top_to_bottom(250, 1, 25, 5);`, but **the current version** accepts just two parameters: `blink_rows_top_to_bottom(ms, times)`.

### Portable tree

Connect a USB power bank to the board's connector to move the picture without a long power cable.

![Power: USB power bank](https://img.shields.io/badge/Power-USB%20power%20bank-166534?style=for-the-badge) ![PWM: Future feature](https://img.shields.io/badge/PWM-Future%20feature-D97706?style=for-the-badge)

---

<a id="community"></a>

## 🤝 Share your tree

Have you recreated the project? Share a photo of your electronic Christmas tree, a new program or a custom function with Leonardo Pumo. You can use the GitHub repository or visit the [Il Favoloso Mondo di Leo](https://ilfavolosomondodileo.wordpress.com/) blog.

To contribute, include the effect name, code, a description of its result and any hardware changes. Prototype photos and videos are not embedded here because their files or links were not supplied with the text.

<div align="center">

**Build your tree with someone you care about and create a wonderful memory.**

# Merry Christmas! 🎄

![Author: Leonardo Pumo](https://img.shields.io/badge/Author-Leonardo%20Pumo-B91C1C?style=for-the-badge) [![GitHub](https://img.shields.io/badge/GitHub-Repository-181717?style=for-the-badge&logo=github)](https://github.com/IlFavolosoMondodiLeo/ESP32-Electronic-Christmas-Tree) [![Blog](https://img.shields.io/badge/Blog-Il%20Favoloso%20Mondo%20di%20Leo-21759B?style=for-the-badge&logo=wordpress&logoColor=white)](https://ilfavolosomondodileo.wordpress.com/)

</div>
