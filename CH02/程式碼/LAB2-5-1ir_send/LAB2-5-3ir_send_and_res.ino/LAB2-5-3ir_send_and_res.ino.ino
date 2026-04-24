#include <IRremote.h>
int RECV_PIN = 5;       //p5
IRrecv irrecv(RECV_PIN);
IRsend irsend;
decode_results results;

void setup()
{
  Serial.begin(115200);
  Serial.println("Enabling IRin");
  irrecv.enableIRIn(); 
  Serial.println("Enabled IRin");
}

void loop() {
 
  irsend.sendSony(0xFF38C7, 24); //傳送16進位的訊號
irrecv.enableIRIn();
  if (irrecv.decode(&results)) {
    Serial.println(results.value, HEX); //接收訊號並以16進位型式輸出
    if(results.value == 0xFF38C7){  
      Serial.println("Got you !");
      irrecv.resume(); // 接著接收下一個訊號   
    }    
      irrecv.resume(); // 接著接收下一個訊號   
  }
  

   delay(250);
   
}
