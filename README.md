# Build a Pocket Rave w/ Arduino

A small Arduino project that creates a light show with a common-cathode RGB LED. Press the button to switch between rainbow, pink pulse, and white strobe effects. The circuit can be simulated in Proteus.

## Project files

- `src/main.cpp` — C++ source code for PlatformIO.
- `arduino/PocketRaveArduino/PocketRaveArduino.ino` — The same program, ready to open in Arduino IDE.
- `platformio.ini` — PlatformIO settings for an Arduino Uno.
- `proteus/Pocket Rave Arduino.pdsprj` — Proteus project containing the circuit schematic.
- `images/proteus-simulation.png` — Screenshot of the circuit running in Proteus.

## Parts

- Arduino Uno or ATmega328P
- Common-cathode RGB LED
- Three 220 Ω resistors
- Momentary push button
- 10 kΩ resistor for the ATmega328P RESET pin
- 5 V supply and GND

## Connections

| Part | Connection |
| --- | --- |
| LED R, through 220 Ω | PB1 (Arduino D9) |
| LED G, through 220 Ω | PB2 (Arduino D10) |
| LED B, through 220 Ω | PB3 (Arduino D11) |
| LED K (common cathode) | GND |
| Button | PD2 (Arduino D2) and GND |
| ATmega328P AVCC | +5 V |
| ATmega328P RESET | +5 V through 10 kΩ |

## Build and simulate

1. Open `arduino/PocketRaveArduino/PocketRaveArduino.ino` in Arduino IDE.
2. Select **Arduino Uno** and choose **Sketch → Export Compiled Binary**.
3. In Proteus, open `proteus/Pocket Rave Arduino.pdsprj`.
4. Set the ATmega328P **Program File** to the generated `.hex` file without `with_bootloader` in its name.
5. Set the ATmega328P clock to **16 MHz** and start the simulation.
6. Press and release the button to change effects.

The strobe flashes white. Skip that mode if flashing lights may be unsafe for anyone nearby.

## Simulation screenshot

![Proteus circuit](Screenshot%202026-12-18%20121040.png)
