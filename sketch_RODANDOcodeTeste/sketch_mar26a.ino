void setup() {
  Serial.begin(115200);
  delay(1000); // dá um tempinho pra iniciar
  Serial.println("ESP32 iniciou!");
}

void loop() {
  Serial.println("Rodando...");
  delay(1000);
}
