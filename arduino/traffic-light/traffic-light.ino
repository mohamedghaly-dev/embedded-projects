#define Ledr 3
#define Ledy 4
#define Ledg 5

void setup() {
  pinMode(Ledr, OUTPUT);
  pinMode(Ledy, OUTPUT);
  pinMode(Ledg, OUTPUT);
}

void loop() {
  digitalWrite(Ledr, HIGH);
  digitalWrite(Ledy, LOW);
  digitalWrite(Ledg, LOW);
  delay(3000);
  digitalWrite(Ledr, LOW);
  digitalWrite(Ledy, HIGH);
  digitalWrite(Ledg, LOW);
  delay(1000);
  digitalWrite(Ledr, LOW);
  digitalWrite(Ledy, LOW);
  digitalWrite(Ledg, HIGH);
  delay(10000);
}
