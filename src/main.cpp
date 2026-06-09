#include <Arduino.h>

// 定义LED连接的GPIO引脚数组
int ledPins[] = {2, 4, 5, 18};
// 计算LED的总数
int totalLeds = sizeof(ledPins) / sizeof(ledPins[0]);

void setup() {
    // 初始化所有LED引脚为输出模式
    for (int i = 0; i < totalLeds; i++) {
        pinMode(ledPins[i], OUTPUT);
        digitalWrite(ledPins[i], LOW);  // 初始状态：熄灭
    }
}

void loop() {
    // 流水灯效果：逐个点亮，再逐个熄灭
    for (int i = 0; i < totalLeds; i++) {
        digitalWrite(ledPins[i], HIGH);   // 点亮当前LED
        delay(200);                       // 等待200ms
        digitalWrite(ledPins[i], LOW);    // 熄灭当前LED
    }
}