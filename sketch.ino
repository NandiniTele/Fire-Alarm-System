
#include <math.h>

#define TEMP_SENSOR A0
#define RED_LED 7
#define GREEN_LED 6
#define BUZZER 8

const float BETA = 3950;
const float FIRE_THRESHOLD = 40.0;

void setup() {
  Serial.begin(9600);

  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  Serial.println("Fire Alarm System Initialized");
  Serial.println("--------------------------------");
}

void loop() {
  int sensorValue = analogRead(TEMP_SENSOR);

  if (sensorValue <= 0 || sensorValue >= 1023) {
    Serial.println("Temperature sensor error");

    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, LOW);
    noTone(BUZZER);

    delay(1000);
    return;
  }

  // Convert sensor reading into temperature
  float temperature = 1.0 / (
    log(1.0 / (1023.0 / sensorValue - 1.0)) / BETA
    + 1.0 / 298.15
  ) - 273.15;

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  if (temperature >= FIRE_THRESHOLD) {

    // Fire warning condition
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);

    tone(BUZZER, 1000);

    Serial.println("WARNING: High Temperature Detected!");
    Serial.println("Fire Alert Activated!");

  } else {

    // Normal condition
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);

    noTone(BUZZER);

    Serial.println("Status: Normal");
  }

  Serial.println("--------------------------------");
  delay(1000);
}
