# Arduino Smart Parking System

- Course: Arduino Smart Parking System
- Author: Ashraf S A AlMadhoun
- Link: https://www.udemy.com/course/arduino-parking-system/?couponCode=JULYMAXDICOUNT

## Overview

Detect approaching vehicles using an HC-SR04 ultrasonic sensor and automatically control a barrier servo. The system opens the gate when a car is detected within a threshold and closes it otherwise.

## Code Explained

- Triggers the ultrasonic sensor and measures echo pulse to compute distance.
- Maps distance to gate state: open at `< 15 cm`, closed otherwise.
- Prints state messages for monitoring.

## How To Use

- Connect HC-SR04: `TRIG -> D7`, `ECHO -> D6`, `VCC -> 5V`, `GND -> GND`.
- Connect a servo to `D9` with proper external power if needed.
- Adjust thresholds and pins in the `.c` file.

## Purchase With Discount

Enroll via the link above to access the full project walkthrough with a limited-time discount.

