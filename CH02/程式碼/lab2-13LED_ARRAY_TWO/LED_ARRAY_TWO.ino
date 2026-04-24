#include <LedControlMS.h>
#define NBR_MTX 2 
LedControl lc=LedControl(12,11,10, NBR_MTX);
String digits= "1234567890";
int digitCounter=0;
unsigned long delaytime=300;
void setup() {
  Serial.begin (115200);
  Serial.println("Setup");
  digitCounter=0;
  for (int i=0; i< NBR_MTX; i++){
    lc.shutdown(i,false);
  /* Set the brightness to a medium values */
    lc.setIntensity(i,8);
  /* and clear the display */
    lc.clearDisplay(i);
  }
}

void loop() { 
  char ch= digits[digitCounter];
  digitCounter++;
  if (digitCounter>9){
    digitCounter=0;
  }
  lc.displayChar(0, lc.getCharArrayPosition(ch));
  delay(1000);
  lc.clearAll();
  delay(200);
}
