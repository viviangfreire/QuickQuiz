#define BTN1  12
#define BTN2  14

#define LED1  27
#define LED2  26

unsigned long tempoVitoria = 0;

int vencedor = 0;

void setup() {
  pinMode(BTN1, INPUT_PULLUP);
  pinMode(BTN2, INPUT_PULLUP);

  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);

  digitalWrite(LED1, LOW);
  digitalWrite(LED2, LOW);

  Serial.begin(115200);
}

void loop() {

  // 🎯 Detecta vencedor
  if (vencedor == 0) {

    if (digitalRead(BTN1) == LOW) {
      vencedor = 1;
      tempoVitoria = millis();  // ✅ salva o tempo aqui
      digitalWrite(LED1, HIGH);
      Serial.println("Botão 1 venceu!");
      delay(200);
    }

    else if (digitalRead(BTN2) == LOW) {
      vencedor = 2;
      tempoVitoria = millis();  // ✅ salva o tempo aqui
      digitalWrite(LED2, HIGH);
      Serial.println("Botão 2 venceu!");
      delay(200);
    }
  }

  // 🔄 Reset automático após 5s
  if (vencedor != 0 && millis() - tempoVitoria > 5000) {
    vencedor = 0;
    digitalWrite(LED1, LOW);
    digitalWrite(LED2, LOW);
    Serial.println("Reset automático");
  }
}