int sensorPin = A0;
int motorPin = 9;

int greenLED = 7;
int redLED = 8;

void setup() {
  pinMode(motorPin, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  int moisture = analogRead(sensorPin);

  Serial.print("Moisture Value: ");
  Serial.println(moisture);

  if (moisture < 500) {   // Dry soil

    digitalWrite(motorPin, HIGH);
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);

    Serial.println("Soil Dry - Pump ON");

  } else {                // Wet soil

    digitalWrite(motorPin, LOW);
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);

    Serial.println("Soil Wet - Pump OFF");
  }

  delay(1000);
}
