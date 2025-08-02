/*
Refer to Sakai for the schematic attached to this sketch
*/
// You MUST recode the next 3 lines to match the pin numbers you choose;
//  you may create your own variables
	int ledPin = 10;
	int switchPin = 2;
	//int potPin = ;

// Here are the variables you can use in the loop;
//  you may create your own variables
int switchState = 0;
int potValue = 0;
String p = "switchState: PUSHED potValue:";
String np = "Switchstate: NOT PUSHED potValue: ";
      
void setup() {
	// declare the ledPin as an OUTPUT:
  
		// insert your code here
  pinMode(ledPin, OUTPUT);
	// declare the switchPin as an INPUT_PULLUP:
    
		// insert your code here
  pinMode(switchPin, INPUT_PULLUP);
	// declare the potPin (wiper) as an INPUT;
	//  this is optional – analog read defaults to an input
		// insert your code here
  pinMode(A0,INPUT);

	// initialize the serial port:
	//	as part of this lab, experiment with mismatching the port speed of the serial monitor
	Serial.begin(9600);
}

void loop() {
	// read the value from the switch:
		// insert your code here
  switchState = digitalRead(switchPin);
	// read the value from the pot:
		// insert your code here
  potValue = analogRead(A0) / 4.01568627451;
  if(switchState == 0){
    Serial.println(p + potValue);
  }
  else{
    Serial.println(np + potValue);
  }
  
	// if the switch is turned on and the pot value is > 127,
	//  turn the ledPin on or else turn the ledPin off - 
		// insert your code here
  if(potValue > 127 && switchState == 0){
    digitalWrite(ledPin, HIGH); 
  }
  else{
    digitalWrite(ledPin, LOW); 
  }
 
	// send information to serial port:
	// from the Arduino IDE, select Serial Monitor to view
	
}