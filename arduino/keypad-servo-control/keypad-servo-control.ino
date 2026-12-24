#include <Keypad.h>
#include <Servo.h>

#define srvo 10

const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

byte rowPins[ROWS] = {9, 8, 7, 6};
byte colPins[COLS] = {5, 4, 3, 2};

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

Servo x;

void setup() {
  // put your setup code here, to run once:
  x.attach(srvo);
}

void loop() {
  // put your main code here, to run repeatedly:
  char key = keypad.getKey();
  if (key == '1') {
    x.write(0);
  }
  if (key == '2') {
    x.write(20);
  }
  if (key == '3') {
    x.write(40);
  }
  if (key == '4') {
    x.write(60);
  }
  if (key == '5') {
    x.write(80);
  }
  if (key == '6') {
    x.write(100);
  }
  if (key == '7') {
    x.write(120);
  }
  if (key == '8') {
    x.write(140);
  }
  if (key == '9') {
    x.write(160);
  }
  if (key == '0') {
    x.write(180);
  }
  if (key == '*') {
    x.write(90);
  }
}
