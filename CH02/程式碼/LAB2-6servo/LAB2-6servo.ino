#include <Servo.h>
Servo myservo;    //建立Servo物件
void setup() {
myservo.attach(2);    //連接到P2
}

void loop() {
  for (int pos=0; pos<=180;pos++){
    myservo.write(pos);
    delay(20);
  }
  for (int pos=180; pos>=0;pos--){
    myservo.write(pos);
    delay(20);
  }
}
