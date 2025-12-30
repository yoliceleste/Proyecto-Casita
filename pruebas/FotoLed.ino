// Definición de pines
const int pinLDR = A0;   // Pin analógico donde está conectada la Fotorresistencia (LDR)
const int pinLED = 8;   // Pin digital donde está conectado el LED

// Umbral de oscuridad. Este valor puede variar según la luz ambiental 
// y el montaje de la LDR. Un valor bajo significa 'más oscuridad'.
const int umbralOscuridad = 30; 

void setup() {
  // Inicializar el pin del LED como SALIDA
  pinMode(pinLED, OUTPUT);
  // Inicializar el puerto serial para depuración (opcional)
  Serial.begin(9600);
}

void loop() {
  // Leer el valor analógico de la Fotorresistencia (LDR)
  int valorLDR = analogRead(pinLDR);

  // Mostrar el valor en el monitor serial (útil para encontrar el umbral)
  Serial.print("Valor LDR: ");
  Serial.println(valorLDR);

  // Comprobar si el valor está por debajo del umbral (indica oscuridad)
  if (valorLDR < umbralOscuridad) {
    // Es oscuro, encender el LED
    digitalWrite(pinLED, HIGH); 
    Serial.println("-> ¡Oscuridad detectada! LED ENCENDIDO");
  } else {
    // Hay suficiente luz, apagar el LED
    digitalWrite(pinLED, LOW);
    Serial.println("-> Suficiente luz. LED APAGADO");
  }

  // Pequeña pausa
  delay(100); 
}