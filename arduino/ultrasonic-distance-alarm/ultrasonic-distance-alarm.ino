#define trig 3
#define echo 2
#define buz 5
int distance;
long duration;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
pinMode(trig, OUTPUT);
pinMode(echo, INPUT);
pinMode(buz, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  duration = pulseIn(echo, HIGH);
distance = duration * 0.034 / 2;
if(distance <= 15){
  digitalWrite(buz, HIGH);
  delay(2000);
}else{
  digitalWrite(buz, LOW);
  
}
Serial.print("distance: ");
Serial.println(distance);
}
