void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}
long num = 0;

void loop() {
  // put your main code here, to run repeatedly:
  num = num + 100000;
  Serial.println(num);
}
