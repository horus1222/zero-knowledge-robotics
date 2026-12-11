// Zero Knowledge in Robotics? Start Here.  Episode 1, hands on 1, make it your own
// Same circuit as ep01a_blink. Change the numbers, then change the pattern.
// This version sends S O S in Morse code, forever.

const int LED_PIN = 13;
const int UNIT = 200;         // one Morse unit in milli seconds; a dot is 1 unit, a dash is 3 units

void dot() {
  digitalWrite(LED_PIN, HIGH);
  delay(UNIT);
  digitalWrite(LED_PIN, LOW);
  delay(UNIT);                // one unit of silence after every dot or dash
}

void dash() {
  digitalWrite(LED_PIN, HIGH);
  delay(3 * UNIT);
  digitalWrite(LED_PIN, LOW);
  delay(UNIT);
}

void letterGap() {
  delay(2 * UNIT);            // 1 unit after the last dot or dash plus 2 more makes 3
}

void wordGap() {
  delay(6 * UNIT);            // 1 unit after the last dot or dash plus 6 more makes 7
}

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  dot(); dot(); dot();        // S
  letterGap();
  dash(); dash(); dash();     // O
  letterGap();
  dot(); dot(); dot();        // S
  wordGap();
}
