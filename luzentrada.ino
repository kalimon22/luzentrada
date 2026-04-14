const int PULSE_PIN = 4;   // D4

void setup() {
  // Asegurar alta impedancia al arrancar
  pinMode(PULSE_PIN, INPUT);

  delay(5); // deja que se estabilice la alimentación

  // Pulso de encendido
  pinMode(PULSE_PIN, OUTPUT);
  digitalWrite(PULSE_PIN, LOW);   // pulso a GND
  delay(20);                      // duración del pulso (ms)

  // Volver a alta impedancia
  pinMode(PULSE_PIN, INPUT);
}

void loop() {
  // No hacer nada
}