#include <IRremote.h>
int RECV_PIN = 5;       //p2
IRrecv irrecv(RECV_PIN);
decode_results results;

void setup()
{
  Serial.begin(115200);
  Serial.println("Enabling IRin");
  irrecv.enableIRIn(); 
  Serial.println("Enabled IRin");
}

void loop() {
  if (irrecv.decode(&results)) {
    Serial.println(results.value, HEX); //接收訊號並以16進位型式輸出
    if(results.value == 0xFF38A7){  
      Serial.println("Turn On!");
    }    
    irrecv.resume(); // 接著接收下一個訊號
  }
  delay(100);
}
