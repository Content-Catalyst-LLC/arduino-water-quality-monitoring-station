#include <OneWire.h>
#include <DallasTemperature.h>

#define ONE_WIRE_BUS 2

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

const int phPin = A0;
const int tdsPin = A1;

void setup() {
  Serial.begin(9600);
  sensors.begin();
}

void loop() {
  sensors.requestTemperatures();
  float temperature = sensors.getTempCByIndex(0);

  int phRaw = analogRead(phPin);
  float voltage = phRaw * (5.0 / 1023.0);
  float phValue = 7 + ((2.5 - voltage) / 0.18);

  int tdsRaw = analogRead(tdsPin);
  float tdsVoltage = tdsRaw * (5.0 / 1023.0);
  float tdsValue = (133.42 * tdsVoltage * tdsVoltage * tdsVoltage
                   - 255.86 * tdsVoltage * tdsVoltage
                   + 857.39 * tdsVoltage) * 0.5;

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  Serial.print("pH: ");
  Serial.println(phValue);

  Serial.print("TDS: ");
  Serial.print(tdsValue);
  Serial.println(" ppm");

  Serial.println("---------------------------");

  delay(2000);
}
