#ifndef LIGHT_SENSOR_H
#define LIGHT_SENSOR_H

#include <Arduino.h>

// LightSensor：類比光敏電阻讀值 + 門檻判斷
class LightSensor {
  public:
    LightSensor();
    void begin(uint8_t pin);

    // 讀取原始 ADC 值 (ESP32 通常 0-4095)
    int readRaw();

    // 設定明暗門檻
    void setThreshold(int threshold) { _threshold = threshold; }

    // 超過門檻視為「亮」
    bool isBright();

  private:
    uint8_t _pin;
    int _threshold;
};

#endif
