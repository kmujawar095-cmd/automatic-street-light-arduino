/*
  Automatic Street Light using LDR and Arduino Uno
  Sensor: LDR (light-dependent resistor)
  Actuator: LED
  Reads light level every 500 ms. The LED turns ON in darkness
  and OFF when the surroundings are bright.
*/

const int ldrPin = A0;
const int ledPin = 9;

const int darkThreshold = 500;  // Adjust after checking Serial Monitor
const unsigned long readInterval = 500;

unsigned long previousReadTime = 0;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  unsigned long currentTime = millis();

  if (currentTime - previousReadTime >= readInterval) {
    previousReadTime = currentTime;

    int lightValue = analogRead(ldrPin);
    Serial.print("LDR reading: ");
    Serial.println(lightValue);

    if (lightValue < darkThreshold) {
      digitalWrite(ledPin, HIGH);  // Dark: LED ON
      Serial.println("Dark environment - LED ON");
    } else {
      digitalWrite(ledPin, LOW);   // Bright: LED OFF
      Serial.println("Bright environment - LED OFF");
    }
  }
}
