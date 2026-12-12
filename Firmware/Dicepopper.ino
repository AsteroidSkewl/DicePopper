#include <Servo.h>

Servo Servo1;
Servo Servo2;
Servo Servo3;
Servo Servo4;

const int single = 6;
const int thirty = 7;
const unsigned long eventInterval = 30000;
unsigned long previousTime = 0;


void sethigh(){
  Servo1.write(0);
    delay(25);
    Servo2.write(180);
    delay(25);
    Servo3.write(0);
    delay(25);
    Servo4.write(180);
    delay(25);
    delay(250);
}
void shake() {
for (int i = 0; i <=3; i++) {
    Servo1.write(25);
    delay(25);
    Servo2.write(155);
    delay(25);
    Servo3.write(25);
    delay(25);
    Servo4.write(155);
    delay(150);
  
    Servo1.write(0);
    delay(25);
    Servo2.write(180);
    delay(25);
    Servo3.write(0);
    delay(25);
    Servo4.write(180);
    delay(150);
    }
  for (int j = 0; j <=3; j++) {
    Servo1.write(50);
    delay(25);
    Servo2.write(130);
    delay(25);
    Servo3.write(50);
    delay(25);
    Servo4.write(130);
    delay(150);
  
    Servo1.write(0);
    delay(25);
    Servo2.write(180);
    delay(25);
    Servo3.write(0);
    delay(25);
    Servo4.write(180);
    delay(150);
    }
}
void setlow() {
  Servo1.write(90);
  Servo2.write(90);
  Servo3.write(90);
  Servo4.write(90);
  delay(500);
}
void setup() {
  // put your setup code here, to run once:
  pinMode(single, INPUT_PULLUP);
  pinMode(thirty, INPUT_PULLUP);
  Servo1.attach(3);
  Servo2.attach(5);
  Servo3.attach(9);
  Servo4.attach(10);

  setlow();
}
void loop() {
  // put your main code here, to run repeatedly:
  unsigned long currentTime = millis();
  if (digitalRead(single) == LOW) {
    for (int i = 0; i <=3; i++) {
    sethigh();
    shake();
    setlow();
    }
  }
  if (digitalRead(thirty) == LOW) {
    if(currentTime - previousTime >= eventInterval){
      for (int i = 0; i <=6; i++) {
        sethigh();
        shake();
        setlow();
      } 
      previousTime = currentTime;
    }
  }
}
