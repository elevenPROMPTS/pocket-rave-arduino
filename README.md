# Build a Pocket Rave w/ Arduino

## Aim
Create a small light show using an Arduino, an RGB LED, and a button.

## Parts
- ATmega328P (or Arduino Uno)
- Common-cathode RGB LED
- Three 220 Ω resistors
- Momentary push button
- 10 kΩ resistor for RESET
- 5 V and GND

## Connections
- LED R → 220 Ω → PB1 (Arduino D9)
- LED G → 220 Ω → PB2 (Arduino D10)
- LED B → 220 Ω → PB3 (Arduino D11)
- LED K → GND
- Button → PD2 (Arduino D2) and GND
- ATmega328P AVCC → +5 V
- RESET → +5 V through 10 kΩ

## Effects
Press the button to cycle through a rainbow, a pink pulse, and a white strobe.

## Build and simulate
Open `arduino/PocketRaveArduino/PocketRaveArduino.ino` in Arduino IDE. Select Arduino Uno, choose **Sketch → Export Compiled Binary**, then load the `.hex` file without `with_bootloader` in its name into the ATmega328P’s **Program File** property in Proteus. Set the clock to 16 MHz.

The C++ source is in `src/main.cpp`. The Proteus project is in `proteus/Pocket Rave Arduino.pdsprj`.

## Simulation screenshot
![Proteus simulation](images/proteus-simulation.png)
