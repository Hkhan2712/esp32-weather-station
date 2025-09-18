#pragma once

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

#define OLED_RESET -1

class Ssd1306 {
    public:
        Ssd1306(): display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET) {}

        void begin() {
            Wire.begin(21, 22);
            if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
                Serial.println(F("SSD1306 allocation failed"));
                for(;;);
            }
            display.clearDisplay();
            display.setTextColor(SSD1306_WHITE);
            display.setTextSize(1);
            display.setCursor(0,0);
            display.println("Initializing...");
            display.display();
        }

        void show(float temp, float hum, int light) {
            display.clearDisplay();
            display.setCursor(0,0);
            display.printf("Temp: %.2f C\n", temp);
            display.printf("Hum : %.2f %%\n", hum);
            display.printf("Light: %d\n", light);
            display.display();
        }
    private:
        Adafruit_SSD1306 display;
};