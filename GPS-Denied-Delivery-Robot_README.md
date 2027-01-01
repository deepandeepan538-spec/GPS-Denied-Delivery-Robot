# GPS-Denied Autonomous Delivery Robot

Prototype base for indoor delivery: timed waypoint route with ultrasonic obstacle stop, plus an ESP32-CAM for live view. No GPS is used. This version does not do visual localization.

## Components
See [components list](Components/components_list.txt).

## Wiring
![Circuit](Circuit_Diagram/circuit.png)

| Controller pin | Connects to |
|---|---|
| GPIO26, 27 | L298N IN1, IN2 |
| GPIO14, 13 | L298N IN3, IN4 |
| GPIO5 | HC-SR04 TRIG |
| GPIO18 | HC-SR04 ECHO (via divider) |
| GND | Common ground |

## How to run
1. Upload delivery_robot.ino to the ESP32.
2. For live view, flash the CameraWebServer example from the ESP32 board package to the ESP32-CAM.
3. Calibrate the route timings.

## Notes
HC-SR04 ECHO is 5V: use a divider.

## Author
Deepan R K
