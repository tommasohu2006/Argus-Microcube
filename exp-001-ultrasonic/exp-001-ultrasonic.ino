/*
 * ARGUS MicroCube — EXP-001 "First Perception"
 * Ultrasonic distance measurement: Arduino UNO + HC-SR04
 *
 * ============================================================
 *  RECONSTRUCTION — NOT YET VERIFIED ON HARDWARE
 * ============================================================
 * The sketch used on 5 December 2026 was not saved and could not
 * be recovered. This file was rewritten afterwards from the
 * recorded details of that session:
 *   - TRIG on digital pin 9, ECHO on digital pin 10
 *   - Serial at 9600 baud
 *   - pulse timing, distance in centimetres, echo timeout handling
 * It is not the original code. Remove this notice only after it
 * has been uploaded to the same hardware and produces readings.
 *
 * Wiring (HC-SR04 -> UNO):  VCC -> 5V, GND -> GND, TRIG -> D9, ECHO -> D10
 */

const int TRIG_PIN = 9;
const int ECHO_PIN = 10;

// Give up waiting for an echo after 30 ms (roughly 5 m round trip).
const unsigned long ECHO_TIMEOUT_US = 30000UL;

// Speed of sound at about 20 degrees C: 343 m/s = 0.0343 cm per microsecond.
const float CM_PER_US = 0.0343;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  digitalWrite(TRIG_PIN, LOW);
  Serial.begin(9600);
}

void loop() {
  // Send a 10 microsecond trigger pulse.
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  // Time how long ECHO stays high. Returns 0 if nothing comes back in time.
  unsigned long duration = pulseIn(ECHO_PIN, HIGH, ECHO_TIMEOUT_US);

  if (duration == 0) {
    Serial.println("No echo (out of range or timeout)");
  } else {
    // Sound travels to the object and back, so halve the path.
    float distanceCm = duration * CM_PER_US / 2.0;
    Serial.print("Distance: ");
    Serial.print(distanceCm, 2);
    Serial.println(" cm");
  }

  delay(500);
}
