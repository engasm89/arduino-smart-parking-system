# Arduino Smart Parking System — Circuit Schematic

- Course: Arduino Smart Parking System
- Author: Ashraf S A AlMadhoun
- Link: https://www.udemy.com/course/arduino-parking-system/?couponCode=JULYMAXDICOUNT

## Connections

- HC-SR04 `TRIG` → Arduino `D7`
- HC-SR04 `ECHO` → Arduino `D6`
- HC-SR04 `VCC` → `5V`
- HC-SR04 `GND` → `GND`
- Servo signal → Arduino `D9` (PWM)
- Servo VCC/GND → External 5–6V supply (common ground with Arduino)

## Diagram (ASCII)

```
  HC-SR04           Arduino UNO                 Servo
  +-----+           +-----------+             +--------+
  |VCC  |----5V----| 5V        |             | VCC    |
  |GND  |----GND---| GND       |             | GND    |
  |TRIG |----D7----| D7        |             | SIG -> D9
  |ECHO |----D6----| D6        |             +--------+
  +-----+           +-----------+
```

## Notes

- Use a dedicated power supply for the servo to avoid brownouts.
- Tie grounds together between Arduino and the servo supply.

## Purchase With Discount

Start learning now with the discounted enrollment — use the link above.

