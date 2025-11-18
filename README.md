# Arduino Smart Parking System

## Course Snapshot

| Field | Details |
| --- | --- |
| Instructor | Ashraf S A AlMadhoun |
| Hardware Focus | Arduino |
| Course Link | https://www.udemy.com |
| Repository Updated | 2025-11-18 |

## Overview

Arduino Smart Parking System is a hands-on course focused on practical Arduino
development. This repository contains curated starter code, wiring notes, and a repeatable
workflow that mirrors the lessons from the video curriculum.

## Learning Objectives

- Understand the core goals of the **Arduino Smart Parking System** lessons.
- Map the theoretical material onto executable firmware samples.
- Practice reviewing telemetry / console logs with the provided samples.
- Customize the code to match your target hardware setup.

## Hardware & Components

Consult `CIRCUIT.md` for wiring notes. Typical builds require a development board,
sensors/actuators described in the Arduino Smart Parking System videos, jumper wires, and
a USB cable for programming plus logging.

## Setup Instructions

1. Install the latest Arduino IDE or your preferred toolchain.
2. Clone this repository or download it as a ZIP.
3. Review the `README.md`, `CIRCUIT.md`, and `data/` samples.
4. Upload the code to your dev board and monitor the serial console.

## Code Walkthrough

The `*.c` files are intentionally lightweight so you can focus on the core concept taught
in the course. Each file now includes metadata comments that summarize intent, I/O
expectations, and how telemetry maps to the lesson.

## Usage

```bash
# Build and inspect the sample on a desktop toolchain
gcc -Wall -Wextra -std=c11 *.c -o demo && ./demo

# Or upload via Arduino IDE to replicate the Arduino Smart Parking System lab
```

## Sample Data

Open `data/sample-telemetry.jsonl` to inspect representative console output. This is
useful when validating your hardware wiring or cloud logging pipeline.

## Additional Notes (Legacy Content)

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
