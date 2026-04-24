#ifndef DC_MOTOR_H
#define DC_MOTOR_H

#include <Arduino.h>

// DCMotor：單腳位 DC 馬達或 LED 開關驅動
// 若需要 PWM 調速，請使用 runPWM()
class DCMotor {
  public:
    DCMotor();

    void begin(uint8_t pin);

    void on();
    void off();
    void toggle();

    // speed 0-255；會透過 analogWrite (ESP32 Arduino 框架對應 ledcWrite)
    void runPWM(uint8_t speed);

  private:
    uint8_t _pin;
    bool _state;
};

#endif
