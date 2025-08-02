/*
Refer to Timer Mimicry Lab for the details attached to this sketch
*/

// Here are the variables you should use in the setup and loop routines
  int timer_pin = 11; //change pin if you are wired differently
  int LED = 13;
  unsigned long T_on = 0;    
  unsigned long T_off = 0;
  float T = 0;    
  float f = 0;    
  float dc = 0;
    
void setup() {
  // insert pin definitions
  pinMode(LED, OUTPUT);
  pinMode(timer_pin, INPUT);
  // initialize the serial port:
  Serial.begin(9600);
}

void loop() {
  T_on = pulseIn(timer_pin, HIGH, 2000000);
  T_off = pulseIn(timer_pin, LOW, 2000000);
/*
Insert code here to calculate the total period, and the frequency
Insert code here to output values to serial monitor
  * mimicking subroutine accepts either periods or frequency
  * mimicking subroutine flashes on-board LED for ~5 sec at the same rate as the 556 timer
  * mimicking subroutine returns after ~5 sec to get another value
  * 5 SECONDS not 5 FLASHES
*/
  f = 1/((float)T_on + (float)T_off) * 1000000;
  T = T_on + T_off;
  dc = T_on/((float)T_on + (float)T_off);
  Serial.print(dc);
  Serial.print("   ");
  Serial.print("T_on: ");
  Serial.print(T_on);
  Serial.print(" us     ");
  Serial.print("T_off: ");
  Serial.print(T_off);
  Serial.print(" us     ");
  Serial.print("T_tot: ");
  Serial.print(T);
  Serial.print(" us     ");
  Serial.print("f: ");
  Serial.print(f);
  Serial.println(" hz     ");
  mimic(T_on, T_off);
}

void mimic(unsigned long t_on, unsigned long t_off) {
  // calculate number of times to flash
  float t = t_on/1000;
  float t0 = t_off/1000;

  // flash LED in sync with 556 for ~ 5 sec
  unsigned long startTime = millis();
  while(millis() - startTime < 5000){
  digitalWrite(LED, HIGH);
  delay(t);
  digitalWrite(LED, LOW);
  delay(t0);
}
  
  // return
  return;


}
