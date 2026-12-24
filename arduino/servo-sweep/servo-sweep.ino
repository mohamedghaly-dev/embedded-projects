#include <Servo.h>

#define ServoPin 9

Servo servo1;

void setup() {
  servo1.attach(ServoPin);
}

void loop() {
  servo1.write(0);
  delay(1000);

  servo1.write(90);
  delay(1000);

  servo1.write(180);
  delay(1000);
}
