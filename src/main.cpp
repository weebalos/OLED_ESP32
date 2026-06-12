
// [BEGIN lopaka generated]
#include "Org_01.h"
#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET    -1  // Reset pin (not used with ESP32)
#define SCREEN_ADDRESS 0x3C  // Common I2C address for 0.96" OLEDs

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);




// [BEGIN lopaka generated]
void drawScreen_1(void) {
    display.clearDisplay();
    // circle 1
    display.drawCircle(63, 35, 25, 1);
    // line 2
    display.drawLine(0, 0, 0, 0, 1);
    // line 3
    display.drawLine(38, 4, 59, 26, 1);
    // line 4
    display.drawLine(58, 27, 81, 5, 1);
    // circle 5
    display.drawCircle(70, 29, 5, 1);
    // circle 6
    display.drawCircle(50, 29, 5, 1);
    // rect 7
    display.fillRect(35, 39, 43, 16, 1);
    display.display();
}
// [END lopaka generated]


void setup() {
  Serial.begin(115200);

  // Initialize the OLED display
  if (!display.begin(SSD1306_SWITCHCAPVCC, SCREEN_ADDRESS)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;); // Stop if display not found
  }

  display.clearDisplay();

  display.setTextSize(2);             // Text size (1 = small, 2 = medium, 3 = large)
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(10, 24);          // X, Y position (centered-ish)
  display.println(F("Hello"));

  display.setTextSize(2);
  display.setCursor(10, 44);
  display.println(F("World!"));

  display.display(); // Push buffer to screen
}

void loop()
{
  drawScreen_1();
  delay(1000);
}