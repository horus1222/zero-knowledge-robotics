// Zero Knowledge in Robotics? Start Here.  Episode 1, all four blocks together
// Block 1: L E D on pin 13, lit while the button on pin 2 is pressed
// Block 2: knob on A0 dims the L E D on pin 9
// Nothing here waits, so both blocks answer at the same time.

const int BUTTON_PIN = 2;
const int LED_PIN = 13;
const int POT_PIN = A0;
const int DIM_LED_PIN = 9;

void setup() {
  Serial.begin(9600);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);
  pinMode(DIM_LED_PIN, OUTPUT);
}

void loop() {
  bool pressed = (digitalRead(BUTTON_PIN) == LOW);
  digitalWrite(LED_PIN, pressed ? HIGH : LOW);

  int reading = analogRead(POT_PIN);
  analogWrite(DIM_LED_PIN, reading / 4);

  Serial.print("button ");
  Serial.print(pressed ? 1 : 0);
  Serial.print("  knob ");
  Serial.println(reading);
  delay(50);
}
