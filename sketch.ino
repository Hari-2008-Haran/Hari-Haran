const int LDR_PIN = A0;
const int LED_PIN = 9;

// Adjust this threshold after checking the sensor readings in Serial Monitor.
const int DARK_THRESHOLD = 600;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int lightValue = analogRead(LDR_PIN);

  Serial.print("LDR reading: ");
  Serial.println(lightValue);

  // This condition assumes the sensor reading becomes HIGH in darkness.
  // If your simulator shows the opposite, change '>' to '<'.
  if (lightValue > DARK_THRESHOLD) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("Dark: LED ON");
  } else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("Bright: LED OFF");
  }

  delay(500);
}
