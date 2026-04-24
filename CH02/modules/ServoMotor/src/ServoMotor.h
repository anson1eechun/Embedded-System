#ifndef SERVO_MOTOR_H
#define SERVO_MOTOR_H

#include <Arduino.h>
#include <ESP32Servo.h>

// ServoMotor：統一封裝 ESP32Servo，避免不同 sketch 各自 new
class ServoMotor {
  public:
    ServoMotor();

    void begin(uint8_t pin);

    // 直接寫入角度 0-180
    void writeAngle(int angle);

    // 緩動掃過角度 (from → to)，每步 stepDelayMs 毫秒
    void sweep(int from, int to, unsigned long stepDelayMs = 20);

    int readAngle();

    void detach();

  private:
    Servo _servo;
    uint8_t _pin;
    bool _attached;
};

#endif
