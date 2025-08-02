void setup() {
  // put your setup code here, to run once:
  
  Serial.begin(9600);
  bool A = true;
  bool B = true;
  if(((A&&B)||(A&&(!B))) == ((A||B)&&(A||(!B)))){ //Test for when A and B are both true
    Serial.println("When A and B are true, the equations are equal");
  } 
  else{
    Serial.println("When A and B are true, the equations are NOT equal");
  }

  A = false;
  if(((A&&B)||(A&&(!B))) == ((A||B)&&(A||(!B)))){ //Test for when A is false and B is true
    Serial.println("When A is false and B is true, the equations are equal");
  } 
  else{
    Serial.println("When A is false and B is true, the equations are equal");
  }

  A = true;
  B = false;
  if(((A&&B)||(A&&(!B))) == ((A||B)&&(A||(!B)))){ //Test for when A is true and B is false
    Serial.println("When A is true and B is false, the equations are equal");
  } 
  else{
    Serial.println("When A is true and B is false, the equations are equal");
  }

  A = false;
  if(((A&&B)||(A&&(!B))) == ((A||B)&&(A||(!B)))){ //Test for when both are false
    Serial.println("When A and B are false, the equations are equal");
  } 
  else{
    Serial.println("When A and B are false, the equations are equal");
  }

}
void loop() {
  // put your main code here, to run repeatedly:

}
