#include <ESP32Servo.h>

Servo myservo;  // 建立 Servo 物件
int lightsensor = 14; // P14 接光感測器
int servoPin = 12; // 改用 GPIO12 控制伺服馬達 (確保使用 PWM 針腳)

int MaxAngle = 100;
int MinAngle = 10;

void setup() {
  Serial.begin(115200);

  myservo.attach(servoPin);  // 伺服馬達信號接到 GPIO12
  pinMode(lightsensor, INPUT);
}

void loop() {
  int LightLevel = analogRead(lightsensor);  // 讀取光感數值
  int angleValue = myservo.read();  // 讀取目前角度

  Serial.print("Angle: ");
  Serial.print(angleValue);
  Serial.print(", Light Level: ");
  Serial.println(LightLevel);

  if (LightLevel > 2000 && angleValue < MaxAngle) {
    myservo.write(MaxAngle);
  } else if (LightLevel < 2000 && angleValue > MinAngle) {
    myservo.write(MinAngle);
  }
  
  delay(1000);
}
