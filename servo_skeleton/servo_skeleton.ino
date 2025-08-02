
#include <Servo.h> // include Servo library 

Servo servo_motor;              // instantiate a servo object (just like Serial)
int servo_motor_midpoint = 90;  // the servo runs from ~0 to ~180 degrees; 90 is the midpoint
int angle = servo_motor_midpoint;   // initalize the angle variable

int max_value = 85;             // prepare to run at 85 degrees above and below the midpoint

int servo_motorLimitHigh = servo_motor_midpoint + max_value;
int servo_motorLimitLow  = servo_motor_midpoint - max_value;

void setup()
{
  //Serial.begin(9600);
  servo_motor.attach(11);  // attaches the servo on pin 11 to the servo object
  servo_motor.write(servo_motor_midpoint);  // set the servo position to its midpoint
  delay(3000);
}

void loop()
{
  // create 2 loops, one to run the motor from 0 to 180 degrees
  //  and another to run from 180 degrees to 0
  //  Use the defined variables to write your loops
  //  Use the servo object's write command to send angle positions to the servo (see setup)

  //  AFTER EVERY write COMMAND, DELAY FOR 20 ms!!!
  //delay(20);
}
