#include <Ultrasonic.h>

Ultrasonic ultrasonic_2_3(2, 3);

void setup()
{
  Serial.begin(115200);
}

void loop()
{
  Serial.print("經過時間(單位ms):");
  Serial.println(ultrasonic_2_3.timing());
  Serial.print("感測距離(單位cm):");
  Serial.println(ultrasonic_2_3.convert(ultrasonic_2_3.timing(), Ultrasonic::CM));
  delay(1000);
}
