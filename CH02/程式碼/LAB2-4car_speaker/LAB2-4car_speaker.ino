#include <Ultrasonic.h>
Ultrasonic ultrasonic_2_3(26, 27);
//p2 p3對應echo 與trig

int speaker_pin=25;//p5插蜂鳴器sig

void setup(){
    Serial.begin(115200);
}

void loop(){
  float Ms=ultrasonic_2_3.timing();
  long cmMs=ultrasonic_2_3.convert(Ms, Ultrasonic::CM);  
  Serial.print("感測距離(單位cm):");
  Serial.println(String(cmMs));
  if(cmMs>100){
    noTone(speaker_pin);
    delay(500); 
  }
  else if(cmMs>50){
    tone(speaker_pin,1000);
    delay(50);
    noTone(speaker_pin);
    delay(200*3);
  }
  else if(cmMs>20){
    tone(speaker_pin,1000);
    delay(50);
    noTone(speaker_pin);
    delay(200*1);
  }
  else {
    tone(speaker_pin,1000);
    delay(50);
    noTone(speaker_pin);
    delay(100);     
  }
}


  
