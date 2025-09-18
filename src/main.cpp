#include <Arduino.h>
#include "dht.hpp"
#include "ldr.hpp"
#include "ssd1306.hpp"

Ldr ldr;
Dht dht;
Ssd1306 oled;

void setup() {
	Serial.begin(115200);
	oled.begin();
}

void loop() {
	float t = dht.readTemperature();
    float h = dht.readHumidity();
    int l = ldr.read();
	
    Serial.printf("Temp: %.2f, Hum: %.2f, Light: %d\n", t, h, l);

    oled.show(t, h, l);

    delay(2000);
}