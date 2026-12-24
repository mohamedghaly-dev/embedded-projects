#define ir 3
#define buz 5

void setup() {
  pinMode(ir, INPUT);
  pinMode(buz, OUTPUT);
}

void loop() {
  if (digitalRead(ir) == LOW) {
    digitalWrite(buz, HIGH);
  } else {
    digitalWrite(buz, LOW);
  }
}
