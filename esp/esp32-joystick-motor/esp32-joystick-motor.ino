#define n1 25
#define n2 26
#define n3 27
#define n4 14
#define joyX 34
#define joyY 35

int x = 0;
int y = 0;

void setup() {
  pinMode(n1, OUTPUT);
  pinMode(n2, OUTPUT);
  pinMode(n3, OUTPUT);
  pinMode(n4, OUTPUT);
}

void loop() {
  x = analogRead(joyX);
  y = analogRead(joyY);

  if (y > 700) {
    digitalWrite(n1, HIGH);
    digitalWrite(n2, LOW);
    digitalWrite(n3, HIGH);
    digitalWrite(n4, LOW);
  }
  if (y < 300) {
    digitalWrite(n1, LOW);
    digitalWrite(n2, HIGH);
    digitalWrite(n3, LOW);
    digitalWrite(n4, HIGH);
  }
  if (x > 700) {
    digitalWrite(n1, HIGH);
    digitalWrite(n2, LOW);
    digitalWrite(n3, LOW);
    digitalWrite(n4, LOW);
  }
  if (x < 300) {
    digitalWrite(n1, LOW);
    digitalWrite(n2, LOW);
    digitalWrite(n3, HIGH);
    digitalWrite(n4, LOW);
  }
  if (x > 300 && x < 700 && y > 300 && y < 700) {
    digitalWrite(n1, LOW);
    digitalWrite(n2, LOW);
    digitalWrite(n3, LOW);
    digitalWrite(n4, LOW);
  }
}
