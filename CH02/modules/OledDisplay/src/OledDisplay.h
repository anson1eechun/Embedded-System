#ifndef OLED_DISPLAY_H
#define OLED_DISPLAY_H

#include <Arduino.h>
#include <Wire.h>
#include <SeeedOLED.h>

// OledDisplay：封裝 Seeed 128x64 OLED (SSD1308)
// 透過 I2C (Wire) 通訊
class OledDisplay {
  public:
    OledDisplay();

    void begin();

    void clear();
    void setCursor(uint8_t row, uint8_t col);

    void print(const char *text);
    void print(const String &text);
    void printNumber(long value);
    void printFloat(float value);

  private:
    bool _initialized;
};

#endif
