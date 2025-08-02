



int OnTime = 1000;

int d1 = 12;
int d2 = 11;
int d3 = 10;

void setup() {
}
void LZero() {
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
  digitalWrite(d3, LOW);
}
void L1() {
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d1, LOW);
  
  

}
void L2() {
  digitalWrite(d1, HIGH);
  digitalWrite(d2, LOW);
  

  
}
void L3() {
  pinMode(d1, INPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d3, HIGH);

  

  
}
void L4() {
  pinMode(d3, OUTPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d3, LOW);
}

void L5() {
  pinMode(d2, INPUT);
  pinMode(d3, OUTPUT);
  pinMode(d1, OUTPUT);
  digitalWrite(d3, HIGH);
  digitalWrite(d1, LOW);
  
  
}
void L6() {
  digitalWrite(d1, HIGH);
  digitalWrite(d3, LOW);
}

void zero() {
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
  digitalWrite(d3, LOW);
}
void one() {
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d1, LOW);
}
void two() {
  digitalWrite(d1, HIGH);
  digitalWrite(d2, LOW);
}
void three() {
  int j = 0;
  while(j < 500){
  digitalWrite(d2, HIGH);
  digitalWrite(d1, LOW);
  delay(1);
  digitalWrite(d1, HIGH);
  digitalWrite(d2, LOW);
  delay(1);
  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);

}
void four() {
  pinMode(d2, OUTPUT);
  pinMode(d1, INPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, LOW);
  digitalWrite(d3, HIGH);
  
}
void five() {
  
  int j = 0;
  while(j < 500){
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d1, LOW);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, LOW);
  digitalWrite(d3, HIGH);
  delay(1);
  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
}
void six() {
  int j = 0;
  while(j < 500){
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d2, LOW);
  digitalWrite(d1, HIGH);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, LOW);
  digitalWrite(d3, HIGH);
  delay(1);
  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
  
}
void seven() {
  int j = 0;
  while(j < 250){
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d2, LOW);
  digitalWrite(d1, HIGH);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, LOW);
  digitalWrite(d3, HIGH);
  delay(1);
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d1, LOW);
  delay(1);

  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
  
}
void eight() {
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d3, LOW);
  
}
void nine() {
  int j = 0;
  while(j < 500){
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d1, LOW);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d3, LOW);
  delay(1);
  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);

  
}
void ten() {
  int j = 0;
  while(j < 500){
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d1, HIGH);
  digitalWrite(d2, LOW);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d3, LOW);
  delay(1);
  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
  
}
void eleven() {
  int j = 0;
  while(j < 250){
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d1, HIGH);
  digitalWrite(d2, LOW);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d3, LOW);
  delay(1);
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d1, LOW);
  delay(1);
  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
  
}
void twelve() {
  int j = 0;
  while(j < 500){
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d3, HIGH);
  digitalWrite(d2, LOW);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d3, LOW);
  delay(1);
  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
  
}
void thirteen() {
  int j = 0;
  while(j < 250){
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d1, LOW);
  digitalWrite(d2, HIGH);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, LOW);
  digitalWrite(d3, HIGH);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d3, LOW);
  delay(1);

  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);

  
}
void fourteen() {
  int j = 0;
  while(j < 250){
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d1, HIGH);
  digitalWrite(d2, LOW);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, LOW);
  digitalWrite(d3, HIGH);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d3, LOW);
  delay(1);

  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
  
}
void fifteen() {
  int j = 0;
  while(j < 250){
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d1, LOW);
  delay(1);
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, INPUT);
  digitalWrite(d1, HIGH);
  digitalWrite(d2, LOW);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, LOW);
  digitalWrite(d3, HIGH);
  delay(1);
  pinMode(d1, INPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  digitalWrite(d2, HIGH);
  digitalWrite(d3, LOW);
  delay(1);


  j++;
  }
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
  
}
void sixteen() {
  pinMode(d2, INPUT);
  pinMode(d3, OUTPUT);
  pinMode(d1, OUTPUT);
  digitalWrite(d3, HIGH);
  digitalWrite(d1, LOW);

  
}
void thirtytwo() {
  pinMode(d2, INPUT);
  pinMode(d3, OUTPUT);
  pinMode(d1, OUTPUT);
  digitalWrite(d3, LOW);
  digitalWrite(d1, HIGH);
  
}
void oneLED(){
  
}
void cycle() {
  LZero();
  delay(OnTime);
  L1();
  delay(OnTime);
  L2();
  delay(OnTime);
  L3();
  delay(OnTime);
  L4();
  delay(OnTime);
  L5();
  delay(OnTime);
  L6();
  delay(OnTime);
}

void count() {
  zero();
  delay(OnTime);
  one();
  delay(OnTime);
  two();
  delay(OnTime);
  three();
  four();
  delay(OnTime);
  five();
  six();
  seven();
  eight();
  delay(OnTime);
  nine();
  ten();
  eleven();
  twelve();
  thirteen();
  fourteen();
  fifteen();
  sixteen();
  delay(OnTime);
  thirtytwo();
  delay(OnTime);
}
// the loop function runs over and over again forever
void loop() {
  cycle();
  //count();
  //oneLED();
}
