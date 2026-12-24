#include <Servo.h>;
#define ir 3
#define srvo 5
int closegate = 0;
int opengate = 90;
Servo x;

void setup() {
  // put your setup code here, to run once:
x.attach(srvo);
pinMode(ir, INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
x.write(closegate);
int value = digitalRead(ir);
if(value == LOW){
  x.write(opengate);
  delay(3000);
}else{
  x.write(closegate);
}
}
