// Definisi Pin 
const int redU = 13, yellowU = 12, greenU = 11; // Utara
const int redT = 10, yellowT = 9, greenT = 8;   // Timur
const int redS = 7, yellowS = 6, greenS = 5;    // Selatan
const int redB = 4, yellowB = 3, greenB = 2;    // Barat

void setup() {
  for (int i = 2; i <= 13; i++) {
    pinMode(i, OUTPUT);
  }
  // Semua lampu MERAH selama 3 detik sebelum simulasi aktif 
  semuaMerah();
  delay(3000); 
}
void loop() {
  // Looping dengan urutan: utara-timur-selatan-barat
  aktifkanSimpang(redU, yellowU, greenU);
  aktifkanSimpang(redT, yellowT, greenT);
  aktifkanSimpang(redS, yellowS, greenS);
  aktifkanSimpang(redB, yellowB, greenB);
}
// Fungsi untuk mengontrol nyala lampu lalu lintas
void aktifkanSimpang(int pinMerah, int pinKuning, int pinHijau) {
  // 1. Lampu Hijau: Menyala selama 5 detik 
  digitalWrite(pinMerah, LOW);
  digitalWrite(pinHijau, HIGH);
  delay(5000);
  // 2. Lampu Kuning: Kedip 3 kali dan menyala total selama 2 detik 
  digitalWrite(pinHijau, LOW);
  for (int i = 0; i < 3; i++) {
    digitalWrite(pinKuning, HIGH);
    delay(333); 
    digitalWrite(pinKuning, LOW);
    delay(333);
  }
  // 3. Lampu Merah: Menyala kembali setelah hijau/kuning selesai 
  digitalWrite(pinMerah, HIGH);
}

// Fungsi untuk memastikan kondisi default 'Semua merah nyala,lainnya mati'
void semuaMerah() {
  digitalWrite(redU, HIGH);
  digitalWrite(redT, HIGH);
  digitalWrite(redS, HIGH);
  digitalWrite(redB, HIGH);
  digitalWrite(yellowU, LOW); digitalWrite(greenU, LOW);
  digitalWrite(yellowT, LOW); digitalWrite(greenT, LOW);
  digitalWrite(yellowS, LOW); digitalWrite(greenS, LOW);
  digitalWrite(yellowB, LOW); digitalWrite(greenB, LOW);
}