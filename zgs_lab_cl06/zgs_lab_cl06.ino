/*
  ZGS skeleton
*/

int goLED = 13;
int heartbeat = 3;

void print_headers() {
  Serial.println("Type z, g, or s");
  
}
void zeroTask(){
  int num = 0;
  while(num < 1){
    digitalWrite(11,HIGH);
    digitalWrite(12,HIGH);
    delay(2000);
    digitalWrite(11,LOW);
    digitalWrite(12,LOW);
    num += 1;
  }
}

void goTask() {
  //char cmd1 = Serial.read();
  //if(cmd1 == "s"){
    
  //}
  //if(cmd1 == "z"){
    //zeroTask();
  //}
  // do goTask
  Serial.println("go...");
  //toggleGO(100);
  digitalWrite(5,LOW);
  digitalWrite(2,HIGH);
  delay(1000);
  digitalWrite(2,LOW);
  digitalWrite(3,HIGH);
  delay(1000);
  digitalWrite(2,LOW);
  digitalWrite(4,HIGH);
  delay(1000);
  digitalWrite(2,LOW);
  digitalWrite(5,HIGH);
}

void toggleHB(int hbDelay) {
  // toggle heartbeat
  digitalWrite(heartbeat, HIGH);
  delay(hbDelay);
  digitalWrite(heartbeat, LOW);
  delay(hbDelay);
}

void toggleGO(int goDelay) {
  // toggle GO LED
  digitalWrite(goLED, HIGH);
  delay(goDelay);
  digitalWrite(goLED, LOW);
  delay(goDelay);
}

void establishContact() {
  while (Serial.available() <= 0) {  // do nothing unless serial buffer has data
                                     // note bene: if loop() isn't finished
                                     //  reading bytes, this routine will immediately
                                     //  fail and return to loop() to read again
    //Serial.println("waiting for command");    // debugging only: send a waiting message
    toggleHB(35);  // toggle fast but visible heartbeat
  }
}
void setup() {
  pinMode(goLED, OUTPUT);
  pinMode(heartbeat, OUTPUT);
  digitalWrite(goLED, LOW);
  digitalWrite(heartbeat, LOW);
  Serial.begin(9600);
  print_headers();
  pinMode(2,OUTPUT);
  pinMode(3,OUTPUT);
  pinMode(4,OUTPUT);
  pinMode(5,OUTPUT);
  pinMode(11,OUTPUT);
  pinMode(12,OUTPUT);
}

void loop() {
  establishContact();  // wait for commands
  int bytesrecd = Serial.available();
  if (bytesrecd > 0) {
    char cmd = Serial.read();
    // wait for the 'g' command
    
    if (cmd == 'g') {
      int num = 0;
      while (num != 1) {
        goTask();
        // "infinite loop": do goTask and check for other serial port input ('s' or 'z')
        char cmd1 = Serial.read();
        if(cmd1 == 'z'){
          Serial.println("zerotask");
          zeroTask();
        }
        if(cmd1 == 's'){
          Serial.println("stopped");
          num = 1;
        }
        
      }

    }
  }
}
