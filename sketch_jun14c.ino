#include "DHT.h"
#define DHTpin 4
#define DHTTYPE DHT11
DHT dht(DHTpin,DHTTYPE);
void setup() {
  Serial.begin(9600);
  dht.begin();

}

void loop() {
  delay(2000);
  float h = dht.readHumidity();
  float t = dht.readTemperature();
  float f= dht.readTemperature(true);

  if(isnan(h) || isnan(t) || isnan(f)){
    Serial.println(F("flided to read dht sensor"));
    return;}
  Serial.print(F("humidity"));
  Serial.print(h);
  Serial.print(F("temperature "));
  Serial.print(t);
  Serial.print(F("c "));
  Serial.print(f);
  Serial.println(F("f "));


}
