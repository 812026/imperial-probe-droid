# imperial-probe-droid (`hello_Mr.Turret`)

An Arduino-powered ultrasonic radar turret that sweeps a perimeter, lights an LED, and sounds a passive buzzer whenever an object enters its 10 cm detection zone.

## Demo Video
*Demo video link coming soon!*

## Hardware & Pinout
- **Board:** Arduino UNO (Elegoo UNO R3)
- **HC-SR04 Ultrasonic Sensor:**
  - `TRIG` -> Pin 9
  - `ECHO` -> Pin 10
- **SG90 Servo (`scannerServo`):** Signal -> Pin 11
- **Status LED:** Pin 13
- **Passive Buzzer:** Pin 8 (to GND)

## Key Configuration
- **Discovery Range (`discoveryRangeCm`):** 10 cm close-range trigger zone
- **Sweep Arc:** Narrowed front-facing angle range to avoid rear wiring
