# HexHeart — Servo Heart Mechanism

This repository contains Arduino code to run a servo-based "heart" mechanism (originally written for an Adafruit PCA9685 PWM driver and MG90s servos). The code has been refactored into a small modular `HeartController` class and includes a modernized example sketch.

Features
- Modular `HeartController` class encapsulating PWM/servo logic
- Configurable potentiometer input for heartbeat speed
- Works with Adafruit PWM Servo Driver (PCA9685)

Dependencies
- Arduino IDE (or Arduino CLI)
- Adafruit PWM Servo Driver Library: https://github.com/adafruit/Adafruit-PWM-Servo-Driver-Library

Wiring
- PCA9685 VCC -> 5V
- PCA9685 GND -> GND
- PCA9685 SDA -> Arduino SDA (A4 on Uno)
- PCA9685 SCL -> Arduino SCL (A5 on Uno)
- Servos -> PCA9685 channel 0,1,2 (or change in code)
- Potentiometer middle pin -> A0, sides to 5V and GND

Usage
1. Install the Adafruit PWM Servo Driver library in the Arduino IDE.
2. Open [Arduino/MG90s/Heart_Beater/Heart_Beater.ino](Arduino/MG90s/Heart_Beater/Heart_Beater.ino) in the IDE.
3. Upload to your Arduino board.

Notes
- The `HeartController` class is implemented in `HeartController.h` and `HeartController.cpp` inside the sketch folder; the Arduino build system will compile them along with the sketch.
- If you want to change servo channels or the potentiometer pin, update the `HeartController` constructor call in the sketch.

License
This project does not include an explicit license file. Add one if you plan to open-source it.
