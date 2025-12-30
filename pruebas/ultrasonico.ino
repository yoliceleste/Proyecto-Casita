 int trigPin = 9; 
int echoPin = 10; 
int buzzer=12;
int distancia;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(buzzer,OUTPUT);
}

void loop() {
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(2);
 digitalWrite(trigPin, LOW);

 distancia= pulseIn(echoPin, HIGH)/ 58;

  Serial.print("Distancia: ");
  Serial.print(distancia);
  Serial.println(" cm");
  delay(500);

if(distancia >= 29 && distancia<=31){
digitalWrite(5,HIGH);
}
else if(distancia >=19  && distancia<=21){
digitalWrite(6, HIGH);
}
else if (distancia >=3  && distancia<=18){
digitalWrite(buzzer,HIGH);
digitalWrite(7,HIGH);
delay(distancia*10);
digitalWrite(buzzer,LOW);
digitalWrite(7,LOW);
delay(distancia*10);
}
else{
  digitalWrite(5,LOW);
digitalWrite(6,LOW);
digitalWrite(7,LOW);
digitalWrite(buzzer,LOW);

}
}