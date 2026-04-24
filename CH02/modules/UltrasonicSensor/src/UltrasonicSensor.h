#ifndef ULTRASONIC_SENSOR_H
#define ULTRASONIC_SENSOR_H

#include <Arduino.h>

// UltrasonicSensor：HC-SR04 封裝，不依賴外部 Ultrasonic library
// 透過 trigger + echo 計算距離
class UltrasonicSensor {
  public:
    UltrasonicSensor();

    // trigPin：輸出觸發脈衝；echoPin：接收回波
    void begin(uint8_t trigPin, uint8_t echoPin);

    // 取得脈衝時間 (us)；逾時回傳 0
    unsigned long timing(unsigned long timeoutUs = 30000UL);

    // 取得距離 (cm)；逾時回傳 -1
    long readCM();

    // 取得距離 (inch)
    long readInch();

  private:
    uint8_t _trig;
    uint8_t _echo;
};

#endif
