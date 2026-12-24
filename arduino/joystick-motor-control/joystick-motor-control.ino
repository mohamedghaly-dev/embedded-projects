#define in1 3
#define in2 5
#define in3 6
#define in4 9
#define polx A0
#define poly A2
#define sw 12
int deadzone = 80;

void setup() {
  // put your setup code here, to run once:
pinMode(sw, INPUT_PULLUP);
pinMode(polx, INPUT);
pinMode(poly, INPUT);
pinMode(in1, OUTPUT);
pinMode(in2, OUTPUT);
pinMode(in3, OUTPUT);
pinMode(in4, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int x = analogRead(polx);
  int y = analogRead(poly);
  int z = map(x,0,1023,512,-512);
  int t = map(y,0,1023,512,-512);
  if(t > deadzone){
    digitalWrite(in1,HIGH);
    digitalWrite(in2,LOW);
    digitalWrite(in3,HIGH);
    digitalWrite(in4,LOW);
  }
  if(t < -deadzone){
    digitalWrite(in2,HIGH);
    digitalWrite(in1,LOW);
    digitalWrite(in4,HIGH);
    digitalWrite(in3,LOW);
  }
  if(z > deadzone){
    digitalWrite(in1,HIGH);
    digitalWrite(in2,LOW);
    digitalWrite(in3,LOW);
    digitalWrite(in4,LOW);
  }
  if(z < -deadzone){
    digitalWrite(in1,LOW);
    digitalWrite(in2,LOW);
    digitalWrite(in3,HIGH);
    digitalWrite(in4,LOW);
  }else{
    if(z > deadzone){
    digitalWrite(in1,LOW);
    digitalWrite(in2,LOW);
    digitalWrite(in3,LOW);
    digitalWrite(in4,LOW);
  }
  delay(80);
  }


}
