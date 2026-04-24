// 對應原 LAB2-4car_speaker
// 組合 UltrasonicSensor + Buzzer：距離越近、嗶嗶越急

#include "UltrasonicSensor.h"
#include "Buzzer.h"
#include "Pins.h"

UltrasonicSensor sonar;
Buzzer buzzer;

void setup() {
  Serial.begin(115200);
  sonar.begin(PIN_ULTRASONIC_TRIG, PIN_ULTRASONIC_ECHO);
  buzzer.begin(PIN_BUZZER);
}

void loop() {
  long cm = sonar.readCM();
  Serial.print("距離(cm): ");
  Serial.println(cm);

  if (cm < 0 || cm > 100) {
    buzzer.stop();
    delay(500);
  } else if (cm > 50) {
    buzzer.playTone(1000, 50);
    delay(600);
  } else if (cm > 20) {
    buzzer.playTone(1000, 50);
    delay(200);
  } else {
    buzzer.playTone(1000, 50);
    delay(100);
  }
}
