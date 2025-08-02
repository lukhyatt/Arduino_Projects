
  int pinL0 = 6;
  int pinL1 = 5;
  int pinL2 = 4;
  int pinL3 = 3;

void setup() {
  pinMode(pinL0, OUTPUT); //Pin with negative logic
  pinMode(pinL1, OUTPUT);
  pinMode(pinL2, OUTPUT);
  pinMode(pinL3, OUTPUT);
}

void loop() {
//number 0
  digitalWrite(pinL0, LOW);  
  delay(1000); 
  digitalWrite(pinL0, HIGH);  
  delay(1000); 
// number 1
  digitalWrite(pinL1, HIGH);  
  delay(1000);                     
//number 2
  digitalWrite(pinL0, LOW);   
  delay(1000);  
  digitalWrite(pinL1, HIGH);  
  delay(1000);   
//number 3                  
  digitalWrite(pinL1, LOW);   
  digitalWrite(pinL0, HIGH); 
  delay(1000);

//number 4
  digitalWrite(pinL2, HIGH);  
  delay(1000); 

// number 5
  digitalWrite(pinL0, LOW);   
  delay(1000);
  digitalWrite(pinL0, HIGH); 
//number 6
  digitalWrite(pinL1, HIGH);    
  delay(1000);

//number 7
  digitalWrite(pinL0, LOW);   
  delay(1000);

  digitalWrite(pinL2, LOW);   
  digitalWrite(pinL1, LOW);   
  digitalWrite(pinL0, HIGH);   

//number 8
  digitalWrite(pinL3, HIGH);  
  delay(1000);

//number 9      
  digitalWrite(pinL0, LOW);  
  delay(1000);  
  digitalWrite(pinL0, HIGH);
  digitalWrite(pinL3, LOW);  
  
                  
}
