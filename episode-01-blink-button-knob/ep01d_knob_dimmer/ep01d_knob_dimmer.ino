// Zero Knowledge in Robotics? Start Here.  Episode 1, hands on 2, part 2
// A knob (potentiometer) sets the brightness of an L E D: analog in, analog out.
// Circuit: 5V -> pot left leg, pot wiper -> A0, pot right leg -> GND
//          pin 9 (marked with a tilde) -> 330 ohm resistor -> L E D -> GND

const int POT_PIN = A0;
const int DIM_LED_PIN = 9;    // must be a P W M pin: 3, 5, 6, 9, 10 or 11

void setup() {
  Serial.begin(9600);         // open the serial link to the computer at 9600 baud
  pinMode(DIM_LED_PIN, OUTPUT);
}

void loop() {
  int reading = analogRead(POT_PIN);      // 0 to 1023
  int brightness = reading / 4;           // 0 to 255
  analogWrite(DIM_LED_PIN, brightness);   // 0 = always off, 255 = always on
  Serial.println(reading);                // show the number in the Serial Monitor
  delay(50);
}
