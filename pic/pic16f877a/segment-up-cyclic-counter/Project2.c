void main(){
 int count=0;
  TRISB=0X00;
  portb=0X00;


  while(1){
  Portb=portb+1;
  delay_ms(100);

  if(portb>=9){
  portb=0;
  delay_ms(100);
  
  }

  }






}