#include <SPI.h>
#include <MFRC522.h>

#define RST_PIN  22  // ESP32 上的 RST 腳位
#define SS_PIN   5   // ESP32 上的 SS 腳位 (SPI CS)

MFRC522 mfrc522(SS_PIN, RST_PIN);  

void setup() {
  Serial.begin(115200);
  while (!Serial);     

  SPI.begin();  // 初始化 SPI
  mfrc522.PCD_Init();  // 初始化 MFRC522
  Serial.println(F("MFRC522 Digital self test"));
  mfrc522.PCD_DumpVersionToSerial(); 
  Serial.println(F("Only known versions supported"));
  Serial.println(F("Performing test..."));

  bool result = mfrc522.PCD_PerformSelfTest(); // 自我測試
  Serial.println(F("-----------------------------"));
  Serial.print(F("Result: "));
  
  if (result)
    Serial.println(F("OK"));
  else
    Serial.println(F("DEFECT or UNKNOWN"));

  Serial.println();
}

void loop() {
  // 在 loop() 中可以添加 RFID 讀取功能
}
