// Zero Knowledge in Robotics? Start Here.  Episode 1, hands on 2, part 1
// Button input -> L E D output: press the button and the L E D lights.
// Circuit: pin 2 -> button -> GND (no resistor: the board's own pull-up is used)
//          pin 13 -> 330 ohm resistor -> L E D -> GND

const int BUTTON_PIN = 2;
const int LED_PIN = 13;

void setup() {
  pinMode(BUTTON_PIN, INPUT_PULLUP);   // input, with the internal pull-up resistor switched on
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  if (digitalRead(BUTTON_PIN) == LOW) {   // LOW means the button is pressed
    digitalWrite(LED_PIN, HIGH);
  } else {
    digitalWrite(LED_PIN, LOW);
  }
}
