#include <DHT.h>

#define DHTPIN 15
#define DHTTYPE DHT22

#define SOIL_PIN 34
#define LED_PIN 2

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);

  dht.begin();
}

void loop() {

  float temp = dht.readTemperature();
  float hum = dht.readHumidity();

  int soilRaw = analogRead(SOIL_PIN);

  int soilPercent = map(soilRaw, 0, 4095, 0, 100);

  String status;

  if (soilPercent < 30) {
    status = "DRY - Water Needed";
    digitalWrite(LED_PIN, HIGH);
  }
  else if (soilPercent < 60) {
    status = "MODERATE";
    digitalWrite(LED_PIN, LOW);
  }
  else {
    status = "HEALTHY";
    digitalWrite(LED_PIN, LOW);
  }

  Serial.println("---------------");
  Serial.print("Temperature: ");
  Serial.print(temp);
  Serial.println(" C");

  Serial.print("Humidity: ");
  Serial.print(hum);
  Serial.println(" %");

  Serial.print("Soil Moisture: ");
  Serial.print(soilPercent);
  Serial.println(" %");

  Serial.print("Plant Status: ");
  Serial.println(status);

  delay(2000);
}
