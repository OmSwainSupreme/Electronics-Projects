void setup() {
  // put your setup code here, to run once:
  pinMode(6,OUTPUT);
  pinMode(A5,INPUT);
  Serial.begin(9600);//This tells us how many bits per seconds can travel trough the pin to the computer.
}

void loop() {
  // put your main code here, to run repeatedly:
  analogWrite(6,255/2);
  Serial.println(analogRead(A5));
}
