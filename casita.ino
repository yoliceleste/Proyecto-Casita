// declaracion de sensores (3)
// 1 ultrasonico 
int trigPin = 6; 
int echoPin = 5; 
int ledUltra= 7;
#include <Servo.h>

Servo servo_Garage;

int distancia;

// 2 PIR
int PIR = 2; 
int LedPir = 8;
int estadoPIR = LOW;
int valorAnterior = LOW;

// 3 Fotorresistencia
int pinLDR = A0;   
int LedFoto = 9;
int leds= 10;
int umbralOscuridad = 10;
void setup() {
 pinMode(trigPin, OUTPUT);
 pinMode(echoPin, INPUT);
 pinMode(ledUltra, OUTPUT);
 servo_Garage.attach(3);

 pinMode(LedPir, OUTPUT);
 pinMode(PIR, INPUT);

 pinMode(LedFoto, OUTPUT);
}

void loop() {
  
 digitalWrite(trigPin, HIGH);
 delayMicroseconds(2);
 digitalWrite(trigPin, LOW);

 distancia= pulseIn(echoPin, HIGH)/ 58;

 if(distancia >= 15 && distancia<=20){
    digitalWrite(ledUltra,HIGH);
    servo_Garage.write(90);
    delay(5000);
    servo_Garage.write(0);
    digitalWrite(ledUltra,LOW);

 }  else {
    servo_Garage.write(0);
    digitalWrite(ledUltra,LOW);
    }

if (estadoPIR == HIGH) {
   
    if (valorAnterior == LOW) {
      digitalWrite(LedPir, HIGH);
      valorAnterior = HIGH; 
    }
  }
  else {
    if (valorAnterior == HIGH) {
      digitalWrite(LedPir, LOW); 
      valorAnterior = LOW; 
    }
  }

estadoPIR = digitalRead(PIR);

  if (estadoPIR == HIGH) {
    if (valorAnterior == LOW) {
      digitalWrite(LedPir, HIGH); 
      valorAnterior = HIGH; 
    }
  }

  else {
    if (valorAnterior == HIGH) {
      digitalWrite(LedPir, LOW); 
      valorAnterior = LOW;
    }
  }

  int valorLDR = analogRead(pinLDR);
  if (valorLDR < umbralOscuridad) {
    digitalWrite(LedFoto, HIGH); 
    digitalWrite(leds, HIGH); 
  } else {
    digitalWrite(LedFoto, LOW); 
    digitalWrite(leds, LOW);
  }
  delay(100); 
}

