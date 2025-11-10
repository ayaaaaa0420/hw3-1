int redPin = 9;
int greenPin = 10;
int bluePin = 11;
int buttonPin = 2;

int color = 0;
bool lastButtonState = LOW;

void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(buttonPin, INPUT); // プルアップ不要（モジュールが処理してくれる）
}

void loop() {
  bool buttonState = digitalRead(buttonPin);

  // ボタンが押された瞬間に色を変える
  if (lastButtonState == LOW && buttonState == HIGH) {
    color = (color + 1) % 3;  // 0→1→2→0
  }
  lastButtonState = buttonState;

  // 色を設定
  switch (color) {
    case 0: setColor(255, 0, 0); break;  // 赤
    case 1: setColor(0, 255, 0); break;  // 緑
    case 2: setColor(0, 0, 255); break;  // 青
  }
}

void setColor(int r, int g, int b) {
  analogWrite(redPin, 255 - r);
  analogWrite(greenPin, 255 - g);
  analogWrite(bluePin, 255 - b);
}