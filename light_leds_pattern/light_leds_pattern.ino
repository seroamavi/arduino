// Define os pinos dos LEDs
int leds[] = {2, 3, 4, 5, 6}; 
// sequência desejada: índice 0=LED1, 1=LED2, etc.
int sequencia[] = {0, 2, 4, 1, 3};  

void setup() {
  // Configura todos os pinos como saída
  for (int i = 0; i < 5; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  // Percorre a sequência 1, 3, 5, 2, 4
  for (int i = 0; i < 5; i++) {
    int ledAtual = sequencia[i];

    // Liga o LED correspondente
    digitalWrite(leds[ledAtual], HIGH);
    delay(500);  // tempo ligado (ms)

    // Desliga o LED
    digitalWrite(leds[ledAtual], LOW);
    delay(200);  // tempo entre LEDs (opcional)
  }
}