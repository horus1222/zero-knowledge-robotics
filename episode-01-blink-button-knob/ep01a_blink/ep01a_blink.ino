// Zero Knowledge in Robotics? Start Here.  Episode 1, hands on 1
// Blink an L E D: the hello world of robotics.
// Circuit: pin 13 -> 330 ohm resistor -> L E D (long leg) -> L E D (short leg) -> GND

const int LED_PIN = 13;       // the pin that drives the L E D

void setup() {
  pinMode(LED_PIN, OUTPUT);   // this pin sends signals out
}

void loop() {
  digitalWrite(LED_PIN, HIGH);  // 5 volts on the pin: the L E D is on
  delay(1000);                  // wait 1000 milli seconds
  digitalWrite(LED_PIN, LOW);   // 0 volts on the pin: the L E D is off
  delay(1000);                  // wait 1000 milli seconds
}
