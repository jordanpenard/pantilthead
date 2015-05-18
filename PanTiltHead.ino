
#include <AccelStepper.h>

// Panning Motor pin definitions
#define motorPanPin1  3     // IN1 on the ULN2003 driver 1
#define motorPanPin2  4     // IN2 on the ULN2003 driver 1
#define motorPanPin3  5     // IN3 on the ULN2003 driver 1
#define motorPanPin4  6     // IN4 on the ULN2003 driver 1

// Initialize with pin sequence IN1-IN3-IN2-IN4 for using the AccelStepper with 28BYJ-48
AccelStepper panning(AccelStepper::HALF4WIRE, motorPanPin1, motorPanPin3, motorPanPin2, motorPanPin4);

void setup() {
  panning.setMaxSpeed(1000.0);
  panning.setAcceleration(100.0); // acceleration/deceleration rate
}

void loop() { // Do +200, stop, do +200, stop, ....

  // When target is reached
  if (panning.distanceToGo() == 0) {
    panning.move(200);
  }
  panning.run(); // do one step if required
  
}

// Most usefull tasks :

//void AccelStepper::move(long relative)	
//Set the target position relative to the current position

//void AccelStepper::moveTo(long absolut)	
//Set the target position in absolut from the 0

//void AccelStepper::run()	
//Do one step if required to reach the target

//void AccelStepper::runToPosition()	
//Blocking, go to the target, and leave

//void AccelStepper::runToNewPosition(long position)
//Blocking, go to the given absolut position, and leave

