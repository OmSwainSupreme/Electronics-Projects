void setup(){
  pinMode(10,OUTPUT);
} 
void loop(){
  analogWrite(10,40);
  delay(1000);
  analogWrite(10,255);
  delay(1000);
  digitalWrite(10,LOW);
  delay(1000);
}