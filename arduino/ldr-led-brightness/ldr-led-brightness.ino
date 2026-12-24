#define ldr A0
#define led1 3
#define led2 5

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
}

void loop() {
  int value = analogRead(ldr);
  int bright = map(value, 0, 1023, 0, 255);
  analogWrite(led1, bright);
  analogWrite(led2, 255 - bright);
}
