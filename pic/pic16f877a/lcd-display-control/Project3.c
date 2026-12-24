 // LCD module connections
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
// End LCD module connections

char txt1[] = "MohamedGhaly";
char txt2[] = "Damietta";
char txt3[] = "Electrical Power";
char txt4[] = "Dept";


void main(){

 TRISB=0;
  Lcd_Init();                        // Initialize LCD
  Lcd_Out(1,1,"MohamedGhaly");    // Write text in first row
  Lcd_Out(2,1,"Damietta");        // Write text in second row
  Delay_ms(500);
  Lcd_Cmd(_LCD_CLEAR);               // Clear display
  Lcd_Out(1,1,"ElectricalPower"); // Write text in first row
  Lcd_Out(2,1,"Dept");            // Write text in second row
  Delay_ms(200);
  }
