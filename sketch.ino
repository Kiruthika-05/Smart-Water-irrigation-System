
const int sensorPin = A0;
const int relayPin = 7;

int moistureValue = 0;
int threshold = 500;

void setup() {
  Serial.begin(9600);
  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, HIGH);

  Serial.println("Smart Water Irrigation System");
}

void loop() {
  moistureValue = analogRead(sensorPin);

  Serial.print("Soil Moisture Value: ");
  Serial.println(moistureValue);

  if (moistureValue > threshold) {
    Serial.println("Soil Dry - Pump ON");
    digitalWrite(relayPin, LOW);
  } else {
    Serial.println("Soil Wet - Pump OFF");
    digitalWrite(relayPin, HIGH);
  }

  delay(1000);
}
