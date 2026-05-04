# Arduino Hardware Projects

Hands-on Arduino and microcontroller projects documenting circuit assembly, sensor input, LED control, serial output, and hardware demonstration videos.

## Reviewer Summary

- **What it is:** a collection of Arduino Starter Kit builds plus an experimental stock-price display prototype.
- **Focus:** hardware troubleshooting, breadboard wiring, sensor/actuator control, embedded C/C++ sketches, and practical documentation with photos/videos.
- **Tech stack:** Arduino Uno, Arduino IDE, C/C++, breadboards, LEDs, pushbuttons, analog sensors, serial monitor, LCD/display prototyping.
- **Status:** portfolio documentation repo with sanitized media, source sketches where available, and demo videos for each build.

## Project Index

| Project | Description | Code | Media |
|---|---|---|---|
| [01 Starter Kit Basics](projects/01-starter-kit-basics/) | First completed Arduino Starter Kit build and wiring exercise. | Media-only | [Photo](media/photos/challenge-01-complete.jpg), [Video](media/videos/challenge-01-demo.mp4) |
| [02 Spaceship Interface](projects/02-spaceship-interface/) | Pushbutton-controlled LED state machine with staged blinking patterns. | [Sketch](projects/02-spaceship-interface/spaceship-interface.ino) | [Photo](media/photos/challenge-02-complete.jpg), [Video](media/videos/challenge-02-demo.mp4) |
| [03 Love-o-meter](projects/03-love-o-meter/) | Analog temperature sensor translated into LED thresholds and serial readings. | [Sketch](projects/03-love-o-meter/love-o-meter.ino) | [Photo](media/photos/challenge-03-complete.jpg), [Video](media/videos/challenge-03-demo.mp4) |
| [04 Color Mixing Lamp](projects/04-color-mixing-lamp/) | RGB LED output driven by three analog sensor channels. | [Sketch](projects/04-color-mixing-lamp/color-mixing-lamp.ino) | [Photo](media/photos/challenge-04-complete.jpg), [Video](media/videos/challenge-04-demo.mp4) |
| [Stock Price Display](projects/stock-price-display/) | Prototype display project for presenting market data on a small hardware screen. | Media-only in this archive | [Photo](media/photos/stock-price-display.jpg), [Video](media/videos/stock-price-display-demo.mp4) |

## Media

Published photos and videos are renamed, resized/transcoded, and stripped of phone location metadata before being committed.

### Starter Kit Builds

![Challenge 1 completed circuit](media/photos/challenge-01-complete.jpg)

![Challenge 2 completed circuit](media/photos/challenge-02-complete.jpg)

![Challenge 3 completed circuit](media/photos/challenge-03-complete.jpg)

![Challenge 4 completed circuit](media/photos/challenge-04-complete.jpg)

### Stock Price Display

![Stock price display prototype](media/photos/stock-price-display.jpg)

## Running the Sketches

1. Open the relevant `.ino` file in the Arduino IDE.
2. Connect the circuit that matches the project notes.
3. Select the board and serial port.
4. Upload the sketch.
5. For sensor projects, open the serial monitor at `9600` baud to inspect readings.

## Resume-Ready Framing

These projects demonstrate low-level troubleshooting, circuit assembly, embedded programming, sensor calibration, and hardware documentation. They connect naturally to avionics and systems administration experience because the workflow is the same at a smaller scale: isolate signals, verify assumptions, document behavior, and iterate until the physical system responds correctly.
