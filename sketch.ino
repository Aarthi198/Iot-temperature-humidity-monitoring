#include <DHTesp.h>
#define DHTPIN 15
DHTesp dht;

void setup() {
  Serial.begin(115200);
  dht.setup(DHTPIN, DHTesp::DHT22);
}

void loop() {
  TempAndHumidity th = dht.getTempAndHumidity();
  if (!isnan(th.temperature) && !isnan(th.humidity)) {
    Serial.printf("Temperature: %.1f °C\tHumidity: %.1f %%\n",
                  th.temperature, th.humidity);
  } else {
    Serial.println("Sensor error");
  }
  delay(2000);
}
