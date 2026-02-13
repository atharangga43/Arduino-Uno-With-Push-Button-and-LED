#include <Arduino.h>

// 1) Deklarasi variabel
int buttonPin1 = 2;  // Pin digital tempat tombol 1 terhubung
int ledRedPin = 8;   // Pin digital tempat LED merah terhubung

int buttonPin2 = 3;  // Pin digital tempat tombol 2 terhubung
int ledGreenPin = 10; // Pin digital tempat LED hijau terhubung

// Variabel untuk menyimpan status tombol
bool buttonState1 = false;
bool buttonState2 = false;

void setup() {
  // Atur LED sebagai output
  pinMode(ledRedPin, OUTPUT);
  pinMode(ledGreenPin, OUTPUT);

  // Atur Push Button sebagai input
  pinMode(buttonPin1, INPUT);
  pinMode(buttonPin2, INPUT);

  // Memulai komunikasi serial
  Serial.begin(9600);
  Serial.println("Program Push Button Dimulai...");
}

void loop() {
  // Baca status tombol
  buttonState1 = digitalRead(buttonPin1);
  buttonState2 = digitalRead(buttonPin2);

  // --- Logika untuk Tombol 1 (LED Merah) ---
  if (buttonState1 == HIGH) {
    Serial.println("LED Merah Menyala!");
    digitalWrite(ledRedPin, HIGH);
    delay(200); // Jeda singkat agar pembacaan serial tidak terlalu cepat
  } else {
    // Serial.println("LED Merah Mati"); // Opsional
    digitalWrite(ledRedPin, LOW);
  }

  // --- Logika untuk Tombol 2 (LED Hijau) ---
  if (buttonState2 == HIGH) {
    Serial.println("LED Hijau Menyala!");
    digitalWrite(ledGreenPin, HIGH);
    delay(200);
  } else {
    // Serial.println("LED Hijau Mati"); // Opsional
    digitalWrite(ledGreenPin, LOW);
  }
}