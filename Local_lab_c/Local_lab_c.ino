//Include the Wire library to talk I2C
#include <Wire.h> 

// pre-determined I2C address
#define MCP4725_ADDR 0x62
 
int   i = 0; 
float output = 0; 

void setup() {   
   Serial.begin(9600);   
   Wire.begin();   
   Wire.setClock(400000);    // set to "Fast" speed 
} 

void loop() {   
   for (i = 0; i < 8; i++) {               
      // loop through 0-7     
      output = map(i, 0, 7, 0, 4095);       // map values 0-7 to 0-4095     
      Wire.beginTransmission(MCP4725_ADDR); // connect to the DAC using I2C address   
      Wire.write(64);                       // cmd to update the DAC     
      Wire.write((int)output >> 4);         // the 8 most significant bits...     
      Wire.write(((int)output & 15) << 4);  // the 4 least significant bits...     
      Wire.endTransmission();   
   } 
}