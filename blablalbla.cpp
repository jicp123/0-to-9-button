#include <Arduino.h>

int x=0;
bool state;

void setup() {
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(8, OUTPUT);
  
  pinMode(9, INPUT_PULLUP);
  pinMode(10, INPUT_PULLUP);
}

void loop() {
 if(!digitalRead(9)&&digitalRead(10)&&!state){
  x++;

  if(x>9)x=0;
  state=1;
 }
 if(digitalRead(9)&&!digitalRead(10)&&!state){
  x--;

  if(x<0)x=9;
  state=1;
 }
 if(digitalRead(9)&&digitalRead(10))state=0;
  

  

switch(x) {
    case 0:
   digitalWrite(3, HIGH);
   digitalWrite(4, HIGH);
   digitalWrite(3, LOW);
   digitalWrite(4, LOW);
    break;
    case 1:
   digitalWrite(2, HIGH);
   digitalWrite(3, HIGH);
   digitalWrite(8, HIGH);
   digitalWrite(6, HIGH);
   digitalWrite(5, HIGH);
   digitalWrite(2, LOW);
   digitalWrite(3, LOW);
   digitalWrite(8, LOW);
   digitalWrite(6, LOW);
   digitalWrite(5, LOW);
    break;
    case 2:
   digitalWrite(2, HIGH);
   digitalWrite(3, HIGH);
   digitalWrite(4, HIGH);
   digitalWrite(5, HIGH);
   digitalWrite(8, HIGH);

    digitalWrite(2, LOW);
   digitalWrite(3, LOW);
   digitalWrite(4, LOW);
   digitalWrite(5, LOW);
   digitalWrite(8, LOW);
   break;
    case 3: 
   digitalWrite(3, HIGH);
   digitalWrite(4, HIGH);
   digitalWrite(8, HIGH);
   digitalWrite(7, HIGH);

   digitalWrite(3, LOW);
   digitalWrite(4, LOW);
   digitalWrite(8, LOW);
   digitalWrite(7, LOW);
   break;
    case 4: 
   digitalWrite(2, HIGH);
   digitalWrite(4, HIGH);
   digitalWrite(8, HIGH);
   digitalWrite(7, HIGH);
   digitalWrite(5, HIGH);

   digitalWrite(2, LOW);
   digitalWrite(4, LOW);
   digitalWrite(8, LOW);
   digitalWrite(7, LOW);
   digitalWrite(5, LOW);
   break;
    case 5:
   digitalWrite(4, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(6, HIGH);
  digitalWrite(7, HIGH);
  digitalWrite(8, HIGH);

  digitalWrite(4, LOW);
  digitalWrite(5, LOW);
  digitalWrite(6, LOW);
  digitalWrite(7, LOW);
  digitalWrite(8, LOW);
   break;
   case 6:
    digitalWrite(2, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);

  digitalWrite(2, LOW);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
   break;
   case 7:
   digitalWrite(2, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(6, HIGH);
  digitalWrite(7, HIGH);
  digitalWrite(8, HIGH);
  
  digitalWrite(2, LOW);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
  digitalWrite(5, LOW);
  digitalWrite(6, LOW);
  digitalWrite(7, LOW);
  digitalWrite(8, LOW);
  break;
    case 8:
  digitalWrite(2, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(7, HIGH);
  digitalWrite(8, HIGH);

  digitalWrite(2, LOW);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
  digitalWrite(5, LOW);
  digitalWrite(7, LOW);
  digitalWrite(8, LOW);
  break;
    case 9:
  digitalWrite(2, HIGH);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(6, HIGH);
  digitalWrite(7, HIGH);
 
   digitalWrite(2, LOW);
  digitalWrite(3, LOW);
  digitalWrite(4, LOW);
  digitalWrite(5, LOW);
  digitalWrite(6, LOW);
  digitalWrite(7, LOW);
  break;


  }
     
}