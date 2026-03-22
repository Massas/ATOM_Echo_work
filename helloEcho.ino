#include <M5Atom.h>

uint32_t colors[] = {
  0x00ff00, // 緑
  0xff0000, // 赤
  0x0000ff  // 青
};

int colorIndex = 0;
bool enabled = true;  // true = 色ループモード, false = 消灯

void setup() {
  M5.begin(true, false, true);
  Serial.begin(115200);
  M5.dis.drawpix(0, colors[colorIndex]);  // 初期色
}

void loop() {
  M5.update();

  if (M5.Btn.wasPressed()) {

    if (enabled) {
      // 色ループモード → 次の色へ
      colorIndex += 1;
      colorIndex = (colorIndex + 1) % 3;
      M5.dis.drawpix(0, colors[colorIndex]);
      Serial.println("Color changed");
    }
  }
}
