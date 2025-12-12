#include <Wire.h>
#include <LiquidCrystal_I2C.h>



// Inisialisasi LCD dengan alamat I2C 0x27 dan ukuran 16x2
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
    lcd.init();          // Inisialisasi LCD
    lcd.backlight();     // Menyalakan backlight
    lcd.setCursor(0, 0); // Set posisi kursor di baris pertama
    lcd.print("Hello World");
    Serial.begin(9600);
}
void loop() {
    
}
