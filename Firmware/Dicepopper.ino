#include <Servo.h>

Servo Servo1;
Servo Servo2;
Servo Servo3;
Servo Servo4;

const int single = 6;
const int thirty = 7;
const unsigned long eventInterval = 30000;
unsigned long previousTime = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(single, INPUT_PULLUP);
  pinMode(thirty, INPUT_PULLUP);
  Servo1.attach(3);
  Servo2.attach(5);
  Servo3.attach(9);
  Servo4.attach(10);

  Servo1.write(90);
  Servo2.write(90);
  Servo3.write(90);
  Servo4.write(90);
}

void loop() {
  // put your main code here, to run repeatedly:
  unsigned long currentTime = millis();
  if (digitalRead(single) == LOW) {
    Servo1.write(0);
    delay(25);
    Servo2.write(180);
    delay(25);
    Servo3.write(0);
    delay(25);
    Servo4.write(180);
    delay(25);
    delay(250);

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

    Servo1.write(90);
    Servo2.write(90);
    Servo3.write(90);
    Servo4.write(90);
    delay(500);
  }
  if (digitalRead(thirty) == LOW) {
    if(currentTime - previousTime >= eventInterval){
      Servo1.write(0);
    delay(25);
    Servo2.write(180);
    delay(25);
    Servo3.write(0);
    delay(25);
    Servo4.write(180);
    delay(25);
    delay(250);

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

    Servo1.write(90);
    Servo2.write(90);
    Servo3.write(90);
    Servo4.write(90);
    delay(500);
      previousTime = currentTime;
    }
  }
}

  }
}
