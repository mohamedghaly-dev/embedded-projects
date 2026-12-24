void main(){
  while(1){
  TRISB=0X00;
  TRISA=0X00;
  PORTB=0X00;
  PORTA=0X00;
  delay_ms(25);

  TRISB=0X00;
  TRISA=0X00;
  PORTB=0XFF;
  PORTA=0X0F;
  delay_ms(25);
  }
}
