#define in1 3
#define in2 4

void setup() {
  pinMode(in1 , OUTPUT );
  pinMode(in2 , OUTPUT );
}

void loop() {
  digitalWrite(in1 ,HIGH );
  digitalWrite(in2 ,LOW );
  delay(2000);
  digitalWrite(in1 ,LOW );
  digitalWrite(in2 ,LOW );
  delay(2000);
  digitalWrite(in1 ,LOW );
  digitalWrite(in2 ,HIGH );
  delay(2000);
  digitalWrite(in1 ,LOW );
  digitalWrite(in2 ,LOW );
  delay(2000);
}
