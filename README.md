# ARGUS MicroCube — Arduino experiments

Bench experiments for [ARGUS Technologies](https://argus-technologies.vercel.app), an independent research initiative. This repository records what has physically been done, kept separate from what is proposed.

> **Status: one completed experiment.** Motion sensing, sensor fusion, the MicroCube enclosure, wearables, robotics and contextual AI are proposed research. None of them is implemented here.

## EXP-001 — First Perception (completed 5 December 2026)

Ultrasonic distance measurement with an Arduino UNO and an HC-SR04 sensor on a breadboard, with results printed to the Serial Monitor.

| | |
| --- | --- |
| Hardware | Arduino UNO, HC-SR04, breadboard, jumper wires, USB |
| Wiring | TRIG → D9, ECHO → D10, VCC → 5 V, GND → GND |
| Serial | 9600 baud |
| Method | 10 µs trigger pulse, echo pulse timed with a timeout, distance = time × 0.0343 / 2 cm |

Readings were taken from the Serial Monitor during the session. **They are not published here yet.** They will be added only after each value has been cross-checked against the original screenshots from that day. No calibration, reference measurement or error analysis was done.

### About the sketch in this repository

**The sketch file is a reconstruction and has not yet been verified on hardware.** The original was not saved. `exp-001-ultrasonic.ino` was rewritten afterwards from the recorded details of the session (pins, baud rate, pulse timing, timeout handling). This notice will be removed once the reconstruction has been uploaded to the same hardware and produces readings.

Evidence from the original session (IDE and Serial Monitor screenshots) belongs in `exp-001-ultrasonic/evidence/`.

## Verification run (not yet performed)

The reconstruction will be tested in a separate session, recorded in `exp-001-verification/`. Its readings will be kept apart from the 5 December readings. Until that run happens, nothing in this repository is a newly validated hardware result.

## Proposed, not started

| Code | Experiment | Status |
| --- | --- | --- |
| EXP-002 | Motion awareness (accelerometer and gyroscope) | Planned |
| EXP-003 | Sensor fusion (motion + distance) | Concept |

## Running EXP-001

1. Install the Arduino IDE and connect an Arduino UNO.
2. Wire the HC-SR04 as in the table.
3. Open `exp-001-ultrasonic/exp-001-ultrasonic.ino`, select the board and port, and upload.
4. Open the Serial Monitor at 9600 baud.

## My contribution and the role of AI

I wired the circuit, uploaded the code and recorded the readings. I used an AI assistant for wiring guidance and for writing the sketch, including this reconstruction.

## Lessons learned

_To be written in my own words._

## Third-party code

None. The sketch uses only the Arduino core.
