# Arduino LED Pattern Generator

## Overview
This project uses an Arduino to control multiple LEDs and create different lighting patterns. A single push button cycles through three distinct LED patterns: running light, blinking all LEDs, and alternating pairs. The project demonstrates simple input handling, button debouncing, and output control to produce visually appealing LED effects.

## Features
- Cycle through multiple LED patterns with one button
- Running light pattern where LEDs turn on one by one
- Blink all LEDs simultaneously
- Alternate pairs of LEDs on and off
- Simple debounce mechanism for button presses

## Components Used
- Arduino board (Uno, Nano, etc.)
- 4 LEDs
- 4 current limiting resistors (220Ω recommended)
- Push button
- Jumper wires
- Breadboard

## Circuit Diagram
- Connect each LED through a resistor to the Arduino digital output pins (e.g., pins 2, 3, 4, 5)
- Connect push button between Arduino digital pin (e.g., pin 8) and ground
- Use Arduino internal pull-up resistor on the button pin

## How to Use
- Connect LEDs and push button as per the circuit diagram.
- Upload the code to the Arduino.
- Press the button to cycle through the LED patterns.

## Applications
- Learning basic Arduino input and output control
- Fun LED visual effects projects
- Beginner embedded systems programming

## Credits
Project created by Kartik verma.

## Video of Working of Project
[Video Link](https://drive.google.com/file/d/14FT6FfsGbkvy9OwFL9EkhBTJQ1ATfxCX/view?usp=sharing)



