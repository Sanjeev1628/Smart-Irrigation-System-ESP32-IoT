#include <WiFi.h>

#define SOIL_SENSOR 34
#define RELAY_PIN 26

int threshold = 2000;

void setup() {
  Serial.begin(115200);
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH);
}

void loop() {
  int moisture = analogRead(SOIL_SENSOR);

  Serial.print("Soil Moisture Value: ");
  Serial.println(moisture);

  if (moisture > threshold) {
    Serial.println("Soil Dry - Pump ON");
    digitalWrite(RELAY_PIN, LOW);
  } else {
    Serial.println("Soil Wet - Pump OFF");
    digitalWrite(RELAY_PIN, HIGH);
  }

  delay(2000);
}
