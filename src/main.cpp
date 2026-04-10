#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include "DHT.h"

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

#define DHTPIN 4
#define DHTTYPE DHT22
DHT dht(DHTPIN, DHTTYPE);

#define LED_HIJAU 18
#define LED_MERAH 19
#define BUZZER 23

void setup() {
  Serial.begin(115200);

  Wire.begin(21, 22);   // FIX I2C ESP32

  pinMode(LED_HIJAU, OUTPUT);
  pinMode(LED_MERAH, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  dht.begin();

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("OLED gagal");
    for(;;);
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(WHITE);
}

void loop() {
  float suhu = dht.readTemperature();
  float hum = dht.readHumidity();

  // cek error sensor
  if (isnan(suhu) || isnan(hum)) {
    Serial.println("Sensor error");
    delay(1000);
    return;
  }

  display.clearDisplay();
  display.setCursor(0,0);
  display.println("Smart Greenhouse");

  display.setCursor(0,20);
  display.print("Suhu: ");
  display.print(suhu);
  display.println(" C");

  display.setCursor(0,35);
  display.print("Hum : ");
  display.print(hum);
  display.println(" %");

  // kondisi optimal
  if (suhu >= 20 && suhu <= 30 && hum >= 50 && hum <= 70) {
    digitalWrite(LED_HIJAU, HIGH);
    digitalWrite(LED_MERAH, LOW);
    digitalWrite(BUZZER, LOW);

    display.setCursor(0,50);
    display.print("Status: NORMAL");
  } 
  else {
    digitalWrite(LED_HIJAU, LOW);

    digitalWrite(LED_MERAH, HIGH);
    digitalWrite(BUZZER, HIGH);
    delay(200);
    digitalWrite(LED_MERAH, LOW);
    digitalWrite(BUZZER, LOW);
    delay(200);

    display.setCursor(0,50);
    display.print("Status: KRITIS");
  }

  display.display();
  delay(1000);
}