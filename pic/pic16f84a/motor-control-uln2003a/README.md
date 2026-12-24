# Motor Control using PIC16F84A and ULN2003A

Drives a stepper motor through a ULN2003A. PORTB counts up one step every 100 ms, so the driver switches the coils in order and the motor turns. RB0-RB6 go to the ULN2003A inputs, RA0 and RA1 to a 2-way DIP switch with 10k pull-ups.

PIC16F84A at 8 MHz. Original folder: Project4 (Lab4).

![schematic](schematic.jpg)
