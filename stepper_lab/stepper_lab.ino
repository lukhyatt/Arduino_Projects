//NOTE: this Arduino stepper library uses a 4-step sequence!!!
#include <Stepper.h>
#define IN1 8
#define IN2 9
#define IN3 10
#define IN4 11



// speed in RPM
int stepper_speed = 14; 

// the number of steps per revolution
int steps_per_rev = 2048;  

// the number of revolutions
int revolutions = 5;  

// the number of steps to move
int steps_to_move = 0;  

Stepper stepper(steps_per_rev, IN1, IN3, IN2, IN4);

void setup() {
  Serial.begin(9600);
  //pinMode(8,OUTPUT);
  //pinMode(9,OUTPUT);
  //pinMode(10,OUTPUT);
  //pinMode(11,OUTPUT);
  stepper.setSpeed(stepper_speed); 
}

void loop() {

//Code:

// write the loop so that the stepper executes
// 5 revolutons clockwise
// one-sec pause
for(int i = 0; i < revolutions; i++){
  stepper.step(steps_per_rev);
  }
delay(1000);

// 5 revolutons counterclockwise
// one-sec pause
for(int i = 0; i < revolutions; i++){
  stepper.step(-steps_per_rev);
  }
delay(1000);
// repeat

}