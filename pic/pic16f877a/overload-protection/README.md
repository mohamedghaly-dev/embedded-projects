# Overload Protection

Reads temperature, voltage and current on AN0, AN1 and AN2 and shows all three on a 16x2 LCD. Above 70 C it turns on PWM cooling; above 10 A or 350 V it clears the screen to TRIP:OVERLOAD and trips the relay and buzzer on PORTC. A button on RB0 is an emergency stop.

PIC16F877A at 8 MHz, LCD on RB0-RB5. Original folder: Project6 (Lab6). The .c was lost; this one is restored from the build files and matches the compiled .hex.

![schematic](schematic.jpg)
