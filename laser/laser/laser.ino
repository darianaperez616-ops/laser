#define LASER_PIN 8

void setup() {
  pinMode(LASER_PIN, OUTPUT);
  digitalWrite(LASER_PIN, LOW);  // Apagado al iniciar
}

void loop() {
  digitalWrite(LASER_PIN, HIGH); // Encender láser
  delay(1000);                   // 1 segundo

  digitalWrite(LASER_PIN, LOW);  // Apagar láser
  delay(1000);                   // 1 segundo
}
