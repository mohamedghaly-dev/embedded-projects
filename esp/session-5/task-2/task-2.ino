#define flame 5
#define buz 18

void setup() {
  pinMode(flame, INPUT);
  pinMode(buz, OUTPUT);
  digitalWrite(buz, LOW);
}

void loop() {
  if (digitalRead(flame) == LOW) {
    digitalWrite(buz, HIGH);
  }
  if (digitalRead(flame) == HIGH) {
    digitalWrite(buz, LOW);
  }
}
