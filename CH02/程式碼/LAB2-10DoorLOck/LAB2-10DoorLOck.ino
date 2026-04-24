#include <ESP32Servo.h>
#include <SPI.h>
#include <MFRC522.h>
String card_uid="cef88c79";
int LED_pin=2;
String read_id;
MFRC522 rfid(/*SS_PIN*/ 5, /*RST_PIN*/ 22);
Servo myservo;

String mfrc522_readID()
{
  String ret;
  if (rfid.PICC_IsNewCardPresent() && rfid.PICC_ReadCardSerial())
  {
    MFRC522::PICC_Type piccType = rfid.PICC_GetType(rfid.uid.sak);

    for (byte i = 0; i < rfid.uid.size; i++) {
      ret += (rfid.uid.uidByte[i] < 0x10 ? "0" : "");
      ret += String(rfid.uid.uidByte[i], HEX);
    }
  }
  // Halt PICC
  rfid.PICC_HaltA();

  // Stop encryption on PCD
  rfid.PCD_StopCrypto1();
  return ret;
}
void opendoor(){
  myservo.write(100);
  digitalWrite(LED_pin,HIGH);
  delay(3000);
  myservo.write(10);
  digitalWrite(LED_pin,LOW);
}
void setup()
{
  myservo.attach(25);    //servo信號連接到P5
  SPI.begin();
  rfid.PCD_Init();
  Serial.begin(115200);
  pinMode(LED_pin,OUTPUT);
}
void loop()
{
  read_id = mfrc522_readID();
  if (read_id != "") {
    Serial.print("偵測到 RFID: ");
    Serial.println(read_id);
    if(read_id==card_uid){
      opendoor();
    }
    
  }
  delay(1000);
}
