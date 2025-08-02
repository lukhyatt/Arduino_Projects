
#include <Servo.h> // include Servo library 

// Mode definitions: 
// Swap these two and recompile to get different behaviors.
#define photo_calibrate 1
#define photo_servo 0

int mode = 1;

Servo servo_motor;
int photoangle = 0;
int servo_motor_zero = 90;
int servo_pin = 11;
int p_max = 250;
int p_min = 70;
int p_val = 0;
int sensorPin = A0;
int sensorValue = 0;
int s_val = 0;

void setup()
{
  // setup
  if (mode == photo_calibrate) {
    //photo_calibrate setup
    Serial.begin(9600);

  }
  if (mode == photo_servo) {
    // photo_servo mode
    servo_motor.attach(11);
    s_val = map(p_val, p_min, p_max, 5 , 175);
  }
}

void loop()
{
  if (mode == photo_calibrate) {
    // calibration mode
    p_val = analogRead(A0);
    Serial.println(p_val);
    delay(200);
  }
  if (mode == photo_servo) {
    // photo_servo mode
    p_val = analogRead(A0);
    s_val = map(p_val, p_min, p_max, 5 , 175);
    
    servo_motor.write(s_val);
    delay(30);
  }
}
