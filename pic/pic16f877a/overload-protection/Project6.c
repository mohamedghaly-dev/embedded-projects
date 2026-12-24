sbit LCD_RS at RB4_bit;
sbit LCD_EN at RB5_bit;
sbit LCD_D4 at RB0_bit;
sbit LCD_D5 at RB1_bit;
sbit LCD_D6 at RB2_bit;
sbit LCD_D7 at RB3_bit;

sbit LCD_RS_Direction at TRISB4_bit;
sbit LCD_EN_Direction at TRISB5_bit;
sbit LCD_D4_Direction at TRISB0_bit;
sbit LCD_D5_Direction at TRISB1_bit;
sbit LCD_D6_Direction at TRISB2_bit;
sbit LCD_D7_Direction at TRISB3_bit;


int temp_adc,curr_adc,volt_adc;
int temperature,current_val,voltage_val;
 char txt[7];
void main() {
ADCON1=0X06;
 TRISA=0xFF;
 TRISB0_bit=1;
 TRISC=0X00;
 PORTC=0X00;
 ADC_Init();
 Lcd_Init();
 Lcd_Cmd(_LCD_CURSOR_OFF);
 Lcd_Cmd(_LCD_CLEAR);
 PWM1_Init(8000);
 PWM1_Start();
 PORTC.F3=0;
 while(1){
 temp_adc=ADC_Read(0);
 volt_adc=ADC_Read(1);
 curr_adc=ADC_Read(2);
 temperature=(temp_adc*5.0/1024.0)*100.0;
 current_val=(curr_adc*5.0/1024.0)*60.0;
 voltage_val=(volt_adc*5.0/1024.0)*2.0;
 IntToStr(temperature,txt);
 Lcd_Out(1,1,"T:");
 Lcd_Out(1,3,ltrim(txt));
 Lcd_Out(1,6,"c ");
 IntToStr(voltage_val,txt);
 Lcd_Out(1,9,"V:");
 Lcd_Out(1,11,ltrim(txt));
 Lcd_Out(1,14,"V");
 IntToStr(current_val,txt);
 Lcd_Out(2,1,"I:");
 Lcd_Out(2,3,ltrim(txt));
 Lcd_Out(2,6,"A ");
 delay_ms(200);

 if(PORTB.F0==1){
 delay_ms(200);
 if(PORTB.F0==1){
 PORTC.F3=0;
 PWM1_Set_Duty(0);
 PORTC.F4=1;
 Lcd_Cmd(_LCD_CLEAR);
 Lcd_Out(1,3,"EMERGENCY STOP");
 while(PORTB.F0==1);
 PORTC.F4=0;
 PORTC.F3=1;
 Lcd_Cmd(_LCD_CLEAR);
 }
 }
 else if(temperature>70.0){
 PWM1_Set_Duty(128);
 PORTC.F4=1;
 Lcd_Out(2,10,"OVERTEMP");
 }
 else if(current_val>10.0||voltage_val>350.0){
 PORTC.F3=0;
 PWM1_Set_Duty(0);
 PORTC.F4=1;
 Lcd_Cmd(_LCD_CLEAR);
 Lcd_Out(1,4,"TRIP:OVERLOAD");
 delay_ms(2000);
 }
 else {
 PORTC.F3=1;
 PORTC.F4=0;
 PORTC.F0=1;
 PORTC.F1=0;
 PWM1_Set_Duty(255);
 }
 delay_ms(200);
 }
}
