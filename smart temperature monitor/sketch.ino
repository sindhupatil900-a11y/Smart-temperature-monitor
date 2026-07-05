#include "DHT.h"

#define DHTPIN 2
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

const int ledPin = 13;

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(ledPin, OUTPUT);
}

void loop() {
  float temp = dht.readTemperature();

  if (isnan(temp)) {
    Serial.println("Failed to read from DHT22!");
    delay(1000);
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(temp);
  Serial.println(" °C");

  if (temp > 30) {
    digitalWrite(ledPin, HIGH);
    Serial.println("High Temperature! LED ON");
  } else {
    digitalWrite(ledPin, LOW);
    Serial.println("Temperature Normal. LED OFF");
  }

  delay(1000);
}