
// Definición de pines
int pinSensorPIR = 2; // Pin digital donde está conectado el OUT del sensor PIR
int pinLed = 8;      // Pin digital donde está conectado el LED (con su resistencia)

// Variables para almacenar el estado del sensor pir
int estadoPIR = LOW;    // Variable para leer el estado del pin del sensor (LOW/HIGH)
int valorAnterior = LOW; // Variable para saber si hubo un cambio de estado

void setup() {
  // Inicializamos pines de entrada y salida
  pinMode(pinLed, OUTPUT);
  pinMode(pinSensorPIR, INPUT);
  Serial.begin(9600);
}

void loop() {
  // Lee el estado del sensor PIR
  estadoPIR = digitalRead(pinSensorPIR);

  //Si el sensor detecta movimiento (HIGH)
  if (estadoPIR == HIGH) {
    // Si el estado acaba de cambiar de LOW a HIGH
    if (valorAnterior == LOW) {
      digitalWrite(pinLed, HIGH); // Enciende el LED
      Serial.println(">>> ¡Movimiento detectado! LED ON");
      valorAnterior = HIGH; // Actualiza el estado
    }
  }

  // 2. Lógica de apagado: Si el sensor ya no detecta movimiento (LOW)
  else {
    // Si el estado acaba de cambiar de HIGH a LOW
    if (valorAnterior == HIGH) {
      digitalWrite(pinLed, LOW); // Apaga el LED
      Serial.println("--- Movimiento finalizado. LED OFF");
      valorAnterior = LOW; // Actualiza el estado
    }
  }
}