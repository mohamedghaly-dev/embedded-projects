#include <Servo.h>

#define ServoPin 9

Servo Bor3y;

void setup() {
  Bor3y.attach(ServoPin);
}

void loop() {
  Bor3y.write(0);
  delay(1000);

  Bor3y.write(90);
  delay(1000);

  Bor3y.write(180);
  delay(1000);
}
