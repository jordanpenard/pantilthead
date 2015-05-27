# Pan Tilt Head #

## Parts used ##
Most/all of the stuff used is the cheapest things that you can easily find on ebay for a couple of $$$.

* Stepper motor (28BYJ-48) with a ULN2003 driver board
* Standard 20x4 characters LCD
* Serial Interface Board Module for LCD (This allow to control the LCD via I2C)
* 4x4 Keypad
* Arduino Uno


## Libraries Used ##
Additionnal libraries needs to be added to Documents/Arduino/libraries/

* AccelStepper : http://www.pjrc.com/teensy/td_libs_AccelStepper.html
* LiquidCrystal_I2C : https://bitbucket.org/fmalpartida/new-liquidcrystal/wiki/Home
* TimerOne : http://www.pjrc.com/teensy/td_libs_TimerOne.html
* Keypad : http://www.pjrc.com/teensy/td_libs_Keypad.html
* Wire

