
#include "DHT.h"

// Sensor configuration
#define DHTPIN 15
#define DHTTYPE DHT22

// Output pins
#define LED_PIN 2
#define BUZZER_PIN 18

// Alert thresholds
#define TEMP_LIMIT 30.0
#define HUMIDITY_LIMIT 70.0

// Create DHT object
DHT dht(DHTPIN, DHTTYPE);

void setup() {

  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  dht.begin();

  Serial.println("================================");
  Serial.println("ESP32 SMART ROOM MONITORING");
  Serial.println("================================");

  Serial.println("System Initialized Successfully");
}

void loop() {

  // Read sensor values
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  // Check sensor errors
  if (isnan(temperature) || isnan(humidity)) {

    Serial.println("ERROR: DHT22 Sensor Reading Failed!");

    digitalWrite(LED_PIN, LOW);
    noTone(BUZZER_PIN);

    delay(2000);
    return;
  }

  // Display sensor readings
  Serial.println("--------------------------------");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  // Check threshold conditions
  if (temperature >= TEMP_LIMIT ||
      humidity >= HUMIDITY_LIMIT) {

    // Alert condition
    digitalWrite(LED_PIN, HIGH);

    tone(BUZZER_PIN, 2000);

    Serial.println("WARNING: ALERT CONDITION!");
    
    if (temperature >= TEMP_LIMIT) {
      Serial.println("High Temperature Detected!");
    }

    if (humidity >= HUMIDITY_LIMIT) {
      Serial.println("High Humidity Detected!");
    }

  } else {

    // Normal condition
    digitalWrite(LED_PIN, LOW);

    noTone(BUZZER_PIN);

    Serial.println("Room Condition: NORMAL");
  }

  delay(2000);
}
