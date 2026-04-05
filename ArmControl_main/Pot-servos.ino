#include <Servo.h>

Servo servo1;
Servo servo2;
Servo servo3;

int pot1 = 0;
int val1;
int pot2 = 1;
int val2;
int pot3 = 2;
int val3;

void setup() {
  servo1.attach(8);
  servo2.attach(9);
  servo3.attach(10);
  Serial.begin(9600);

}

void loop() {
  val1 = analogRead(pot1);
  val2 = analogRead(pot2);
  val3 = analogRead(pot3);

  val1 = map(val1, 1023, 0, 0, 180);
  servo1.write(val1);

  
  val2 = map(val2, 0, 1023, 0, 180);
  servo2.write(val2);

  
  val3 = map(val3, 0, 1023, 0, 180);
  servo3.write(val3);

  delay(15);

}
