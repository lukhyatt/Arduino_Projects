#include <Arduino_HS300x.h>
#include <Arduino_APDS9960.h>

void setup() {

  // put your setup code here, to run once:
  Serial.begin(9600);
  if(!HS300x.begin()){
    Serial.println("failed to initialize sensor");

  }

  if (!APDS.begin()) {
    Serial.println("Error initializing APDS-9960 sensor!");
    while (1);
  }

  if (!APDS.gestureAvailable()) {
    Serial.println("Gesture sensing is not available!");
  }

}

void gesture_reading(){
  if (APDS.gestureAvailable()) {
    int gesture = APDS.readGesture();
    if(gesture == GESTURE_RIGHT){
      Serial.println("left to right");
      digitalWrite(LEDR,HIGH);
    digitalWrite(LEDG,HIGH);
    digitalWrite(LEDB,LOW);
    }
    else if(gesture == GESTURE_LEFT){
      Serial.println("right to left");
      digitalWrite(LEDR,LOW);
    digitalWrite(LEDG,HIGH);
    digitalWrite(LEDB,HIGH);
    }
  }
}

void sensor_reading(){
  if(APDS.proximityAvailable() == 1){
    int proximity = APDS.readProximity();
    Serial.println(proximity);
    if(proximity <= 100){
    Serial.println("distance is low");
    }
    else if(proximity > 100 && proximity < 200){
    Serial.println("distance is mid");
    }
    else if(proximity > 200){
    Serial.println("distance is high");
    }
    delay(1000);
    }
}

void temp_reading(){
  float temperature = HS300x.readTemperature();
  float tempf = (temperature * ((float)9/(float)5)) + 32;
  Serial.println(tempf);
  if(tempf <= 60){
    Serial.println("temp is low");
    digitalWrite(LEDR,HIGH);
    digitalWrite(LEDG,HIGH);
    digitalWrite(LEDB,LOW);
  }
  else if(tempf > 60 && tempf < 80){
    Serial.println("temp is mid");
    digitalWrite(LEDR,LOW);
    digitalWrite(LEDG,HIGH);
    digitalWrite(LEDB,HIGH);
  }
  else if(tempf > 80){
    Serial.println("temp is high");
    digitalWrite(LEDR,HIGH);
    digitalWrite(LEDG,LOW);
    digitalWrite(LEDB,HIGH);
  }
  delay(1000);
}

void loop() {
  // put your main code here, to run repeatedly:
  gesture_reading();
  //sensor_reading();
  //temp_reading();
  
}