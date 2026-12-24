#include <LiquidCrystal_I2C.h>
#include <Keypad.h>

#define ledG 12
#define ledR 11
#define buz 10

LiquidCrystal_I2C lcd(0x27, 16, 2);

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

char d1 = '0';
char d2 = '0';
char d3 = '0';
char d4 = '0';
int counter = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledG, OUTPUT);
  pinMode(ledR, OUTPUT);
  pinMode(buz, OUTPUT);
  digitalWrite(ledG, LOW);
  digitalWrite(ledR, LOW);
  digitalWrite(buz, LOW);
  lcd.init();
  lcd.backlight();
}

void loop() {
  // put your main code here, to run repeatedly:
  char key = keypad.getKey();
  if (key == '*') {
    counter = 0;
    digitalWrite(ledG, LOW);
    digitalWrite(ledR, LOW);
    lcd.clear();
  }
  if (key >= '0' && key <= '9' && counter == 0) {
    d1 = key;
    lcd.setCursor(0, 0);
    lcd.print('*');
  }
  if (key >= '0' && key <= '9' && counter == 1) {
    d2 = key;
    lcd.setCursor(1, 0);
    lcd.print('*');
  }
  if (key >= '0' && key <= '9' && counter == 2) {
    d3 = key;
    lcd.setCursor(2, 0);
    lcd.print('*');
  }
  if (key >= '0' && key <= '9' && counter == 3) {
    d4 = key;
    lcd.setCursor(3, 0);
    lcd.print('*');
  }
  if (key >= '0' && key <= '9' && counter < 4) {
    counter++;
  }
  if (counter == 4 && d1 == '1' && d2 == '2' && d3 == '3' && d4 == '4') {
    digitalWrite(ledG, HIGH);
    delay(2000);
    digitalWrite(ledG, LOW);
    lcd.clear();
    counter = 0;
  }
  if (counter == 4) {
    digitalWrite(ledR, HIGH);
    digitalWrite(buz, HIGH);
    delay(1000);
    digitalWrite(buz, LOW);
    digitalWrite(ledR, LOW);
    lcd.clear();
    counter = 0;
  }
}
