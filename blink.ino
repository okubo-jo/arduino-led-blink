// LEDのピン番号（多くのArduinoでは内蔵LEDは13番）
int ledPin = 8;

void setup() {
  pinMode(ledPin, OUTPUT); // ピンを出力モードに設定
}

void loop() {
  digitalWrite(ledPin, HIGH); // LEDをON
  delay(1000);                // 1秒待つ（1000ミリ秒）

  digitalWrite(ledPin, LOW);  // LEDをOFF
  delay(1000);                // 1秒待つ
}
