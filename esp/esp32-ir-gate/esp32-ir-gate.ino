#include <ESP32Servo.h>

#define ir 4
#define srvo 13

Servo x;

void setup() {
  pinMode(ir, INPUT);
  x.attach(srvo);
}

void loop() {
  if (digitalRead(ir) == LOW) {
    x.write(180);
  }
  if (digitalRead(ir) == HIGH) {
    x.write(0);
  }
}
