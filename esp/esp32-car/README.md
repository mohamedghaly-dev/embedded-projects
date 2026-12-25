# ESP32 Car

![The car](car.jpg)

A WiFi-controlled car with four motors, one on each wheel, wired as two pairs. The left pair sits on one L298N channel (ENA on GPIO14, IN1 and IN2 on GPIO27 and 26) and the right pair on the other (ENB on GPIO32, IN3 and IN4 on GPIO25 and 33). ENA and ENB set each side's speed and IN1-IN4 set its direction. Blynk buttons V0 to V3 move it, with V4 setting the speed.

![Driving](car-driving.gif)

[Full video](car-driving.mp4)

Put your WiFi name, WiFi password and Blynk auth token in the three placeholders at the top of the sketch before uploading.
