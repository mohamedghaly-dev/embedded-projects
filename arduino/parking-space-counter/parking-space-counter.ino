#define irin 3
#define irout 5
#define led 6
#define a 2
#define b 4
#define c 7
#define d 8
#define e 9
#define f 10
#define g 11
#define dp 12
int garagespot = 9;
int counter = 0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
pinMode(led, OUTPUT);
pinMode(irin, INPUT);
pinMode(irout, INPUT);
pinMode(a, OUTPUT);
pinMode(b, OUTPUT);
pinMode(c, OUTPUT);
pinMode(d, OUTPUT);
pinMode(e, OUTPUT);
pinMode(f, OUTPUT);
pinMode(g, OUTPUT);
pinMode(dp, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
int carsin = digitalRead(irin);
int carsout = digitalRead(irout);
if(carsin == LOW && garagespot > 0){
  while(digitalRead(irout) == HIGH){
  }
  garagespot--;
   counter++;
    while(digitalRead(irin) == LOW && digitalRead(irout) == LOW){  
    } 
    delay(200);
}if(carsout == LOW && garagespot < 9){
  while(digitalRead(irin) == HIGH){
  }
  garagespot++;
   counter--;
   while(digitalRead(irin) == LOW && digitalRead(irout) == LOW){
   }
    delay(200);
}
if(garagespot == 0){
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,LOW);
  
}else if(garagespot == 1){
  digitalWrite(a,LOW);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,LOW);
}else if(garagespot == 2){
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,LOW);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,LOW);
  digitalWrite(g,HIGH);
}else if(garagespot == 3){
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,HIGH);
}else if(garagespot == 4){
  digitalWrite(a,LOW);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}else if(garagespot == 5){
  digitalWrite(a,HIGH);
  digitalWrite(b,LOW);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,LOW);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}else if(garagespot == 6){
  digitalWrite(a,HIGH);
  digitalWrite(b,LOW);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}else if(garagespot == 7){
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,LOW);
}else if(garagespot == 8){
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}else if(garagespot == 9){
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,LOW);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
  
}if(garagespot == 0){
  digitalWrite(led, HIGH);
Serial.println("Garage Full");
}else{
 digitalWrite(led, LOW); 
}

}