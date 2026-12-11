# imperial-probe-droid (`hello_Mr.Turret`)

An Arduino-powered ultrasonic radar turret that sweeps a perimeter, lights an LED, and sounds a passive buzzer whenever an object enters its 10 cm detection zone.

## Demo Videos

- https://www.youtube.com/watch?v=G8bHN_u6fcI)
- [Updated Radar & Buzzer Demo](https://youtube.com/shorts/SMkSItSj4ns?feature=share)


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
<img width="2016" height="1512" alt="quiet_droid" src="https://github.com/user-attachments/assets/6a235e0e-68e8-4610-acd7-1da6e4bf83cd" />
<img width="2016" height="1512" alt="chatty_droid" src="https://github.com/user-attachments/assets/34ed8852-306d-4f5b-b517-f454fa99de88" />
