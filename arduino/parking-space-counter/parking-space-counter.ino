#include <LiquidCrystal_I2C.h>

#define irin 3
#define irout 5
#define led 6
int garagespot = 9;
int shown = 9;

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  pinMode(led, OUTPUT);
  pinMode(irin, INPUT);
  pinMode(irout, INPUT);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print(garagespot);
}

void loop() {
  int carsin = digitalRead(irin);
  int carsout = digitalRead(irout);
  if(carsin == LOW && garagespot > 0){
    while(digitalRead(irout) == HIGH){
    }
    garagespot--;
    while(digitalRead(irin) == LOW && digitalRead(irout) == LOW){
    }
    delay(200);
  }
  if(carsout == LOW && garagespot < 9){
    while(digitalRead(irin) == HIGH){
    }
    garagespot++;
    while(digitalRead(irin) == LOW && digitalRead(irout) == LOW){
    }
    delay(200);
  }
  if(garagespot == 0){
    digitalWrite(led, HIGH);
  }else{
    digitalWrite(led, LOW);
  }
  if(garagespot > 0 && garagespot != shown){
    shown = garagespot;
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print(garagespot);
  }
  if(garagespot == 0 && shown != 0){
    shown = 0;
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Garage Full");
  }
}
