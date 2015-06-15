# Pan Tilt Head #

![DSCN3339.JPG](https://bitbucket.org/repo/qenLdy/images/51239531-DSCN3339.JPG)

### Parts used ###

Most/all of the stuff used is the cheapest things that you can easily find on ebay for a couple of $$$.

* Stepper motor (28BYJ-48) with a ULN2003 driver board
* Standard 20x4 characters LCD
* Serial Interface Board Module for LCD (This allow to control the LCD via I2C)
* 4x4 Keypad
* 2N2222 transistor with a 10k resistor for the shutter release (with a 2.5mm jack to connect to the camera)
* Arduino Uno


### External libraries used ###

Additional libraries needs to be added to Documents/Arduino/libraries/

* [ AccelStepper ](http://www.pjrc.com/teensy/td_libs_AccelStepper.html)
* [ LiquidCrystal_I2C ](https://bitbucket.org/fmalpartida/new-liquidcrystal/wiki/Home)
* [ TimerOne ](http://www.pjrc.com/teensy/td_libs_TimerOne.html)
* [ Keypad ](http://www.pjrc.com/teensy/td_libs_Keypad.html)

### Manual library installations ###

```
cd <your arduino sketch folder>/libraries
wget http://www.pjrc.com/teensy/arduino_libraries/AccelStepper-1.30.zip
wget https://bitbucket.org/fmalpartida/new-liquidcrystal/downloads/LiquidCrystal_V1.2.1.zip
wget http://www.pjrc.com/teensy/arduino_libraries/TimerOne.zip
wget http://www.pjrc.com/teensy/arduino_libraries/Keypad.zip
for i in *.zip ; do unzip $i ; done
rm -fr __MACOSX
```

### The running process for Timelapse ###

To track time, the var `waitCounter100ms` is used. There is a counter under interruptions decremented this variable every 100ms. This can go in negative, and will go in negative when the platform is moving. This will then be subtracted from the programmed inter-frame time in the state `RUNNING_PRE_WAIT`.

* `RUNNING_PRE_WAIT` : Wait for the programmed inter-frame delay. This will automatically subtract the time spent during the moving process has explained before.
* `RUNNING_SHUTTER_RELEASE` : Release the shutter of the camera
* `RUNNING_POST_WAIT` : Wait for the programmed shutter speed. The entered shutter speed value will be saved in a 0.1s format (1/10 will be saved as 1), rounded to the closest integer (1/60 will be 0, 1/15 will be 1). And this value will be incremented by the defined value `SHUTTERSPEED_MARGIN_100MS` (currently 1, meaning +100ms)
* `RUNNING_MOVE` : Move the platform according to the settings