#include <LedControlMS.h>
#define NBR_MTX 2 
LedControl lc=LedControl(12,11,10, NBR_MTX);
unsigned long delaytime=300;
void setup() {
  Serial.begin (115200);
  for (int i=0; i< NBR_MTX; i++){
    lc.shutdown(i,false);
  /* Set the brightness to a medium values */
    lc.setIntensity(i,5);
  /* and clear the display */
    lc.clearDisplay(i);
  }
lc.writeString(0,"welcome sean");
}

void scrollLeft(char ch){
  int pos =lc.getCharArrayPosition(ch);
  for (int scroll =0; scroll<6; scroll++) {
     for (int i=scroll; i<6;i++) {
        lc.setRow(0,i-scroll, alphabetBitmap[pos][i]);
    } 
    delay(300);
    lc.clearDisplay(0);
  }
}
void scrollRight(char ch){
  int pos =lc.getCharArrayPosition(ch);
  for (int scroll =0; scroll<8; scroll++) {
     for (int i=0; i<6;i++) {
        if (scroll+i<8) lc.setRow(0, scroll+i, alphabetBitmap[pos][i]);
    } 
    delay(300);
    lc.clearDisplay(0);
  }
}
void loop() { 
  delay(1000);
  lc.clearAll();
  scrollLeft('a');
  scrollLeft('r');
  scrollLeft('d');
 scrollLeft('u');
  scrollLeft('i');
  scrollLeft('n');
scrollLeft('o');
  delay(1000);
  lc.clearAll();
  scrollRight('O');
  delay(1000);
  lc.clearAll();
}
  
