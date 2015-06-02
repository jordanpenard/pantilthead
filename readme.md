# Pan Tilt Head #

## Parts used ##
Most/all of the stuff used is the cheapest things that you can easily find on ebay for a couple of $$$.

* Stepper motor (28BYJ-48) with a ULN2003 driver board
* Standard 20x4 characters LCD
* Serial Interface Board Module for LCD (This allow to control the LCD via I2C)
* 4x4 Keypad
* 2N2222 transistor with a 10k resistor for the shutter release (with a 2.5mm jack to connect to the camera)
* Arduino Uno


## Libraries Used ##
Additionnal libraries needs to be added to Documents/Arduino/libraries/

* AccelStepper : http://www.pjrc.com/teensy/td_libs_AccelStepper.html
* LiquidCrystal_I2C : https://bitbucket.org/fmalpartida/new-liquidcrystal/wiki/Home
* TimerOne : http://www.pjrc.com/teensy/td_libs_TimerOne.html
* Keypad : http://www.pjrc.com/teensy/td_libs_Keypad.html
* Wire

## Manual library installations ##

```
cd <your arduino sketch folder>/libraries
wget http://www.pjrc.com/teensy/arduino_libraries/AccelStepper-1.30.zip
wget https://bitbucket.org/fmalpartida/new-liquidcrystal/downloads/LiquidCrystal_V1.2.1.zip
wget http://www.pjrc.com/teensy/arduino_libraries/TimerOne.zip
wget http://www.pjrc.com/teensy/arduino_libraries/Keypad.zip
for i in *.zip ; do unzip $i ; done
rm -fr __MACOSX
```