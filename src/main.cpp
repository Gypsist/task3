#include <Arduino.h>

// 定义 LED 引脚
const int ledPin = 2;
bool ledState = false;

void setup() {
    Serial.begin(115200);
    pinMode(ledPin, OUTPUT);
    digitalWrite(ledPin, LOW);
    
    Serial.println("=== ESP32 串口控制 LED 已启动 ===");
    Serial.println("指令：发送 '1' 控制 LED 亮/灭");
}

void loop() {
    if (Serial.available() > 0) {
        // 读取字符串直到换行符
        String cmd = Serial.readStringUntil('\n');
        cmd.trim();  // 去除首尾空白字符
        
        if (cmd == "1") {
            ledState = !ledState;
            digitalWrite(ledPin, ledState ? HIGH : LOW);
            
            if (ledState) {
                Serial.println("LED1 已点亮");
            } else {
                Serial.println("LED1 已熄灭");
            }
        } 
        else if(cmd.length() > 0) {
            Serial.print("未知指令: ");
            Serial.print(cmd);
            Serial.println("，请发送 '1' ");
        }
    }
}