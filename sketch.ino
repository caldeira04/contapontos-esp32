#include <WiFi.h>
#include <WiFiClientSecure.h>
#include <HTTPClient.h>

const String BASE = "https://placar.joaocaldeira.dev.br";
#define BTN_A 13
#define BTN_B 14

void enviar(String rota) {
  WiFiClientSecure c; c.setInsecure();
  HTTPClient http;
  http.begin(c, BASE + rota);
  int code = http.POST("");
  Serial.printf("POST %s -> %d\n", rota.c_str(), code);
  http.end();
}

void checarBotao(int pino, String time) {
  if (digitalRead(pino) != LOW) return;
  unsigned long t0 = millis();
  while (digitalRead(pino) == LOW) delay(10);
  if (millis() - t0 < 30) return;                        // rebote
  enviar(millis() - t0 > 800 ? "/desfazer" : "/ponto/" + time);  // segurar = desfazer
  delay(300);
}

void setup() {
  Serial.begin(115200);
  pinMode(BTN_A, INPUT_PULLUP);
  pinMode(BTN_B, INPUT_PULLUP);
  WiFi.begin("Joao Pedro's iPhone", "caldeira", 6);
  while (WiFi.status() != WL_CONNECTED) { delay(200); Serial.print("."); }
  Serial.println(" conectado!");
}

void loop() {
  checarBotao(BTN_A, "A");
  checarBotao(BTN_B, "B");
}
