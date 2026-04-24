void setup()
{
  Serial.begin(115200);

  pinMode(3, OUTPUT);//D3
}
void loop()
{  
    digitalWrite(3, HIGH);
    delay(1000);
    digitalWrite(3, LOW);   
  delay(2000);
}
