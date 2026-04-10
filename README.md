# 🌿Sensor suhu menggunakan DHT22 dan ESP32 dri WOKWI VSCODE

Simulasi monitoring greenhouse menggunakan ESP32, sensor DHT22, dan OLED SSD1306.
Dibuat menggunakan PlatformIO + Wokwi Simulator di VS Code.

---

## 📦 Komponen

| Komponen | Keterangan |
|----------|------------|
| ESP32 DevKit V4 | Mikrokontroler utama |
| DHT22 | Sensor suhu dan kelembaban |
| OLED SSD1306 | Display 128x64 I2C |
| LED Hijau | Indikator kondisi normal |
| LED Merah | Indikator kondisi kritis |
| Buzzer | Alarm kondisi kritis |

---

## ⚙️ Cara Install & Jalankan

### 1. Install yang dibutuhkan
- [VS Code](https://code.visualstudio.com/)
- Extension **PlatformIO IDE** (di VS Code)
- Extension **Wokwi Simulator** (di VS Code)

### 2. Clone repo ini
\```bash
git clone https://github.com/USERNAME/smart-greenhouse-esp32.git
cd smart-greenhouse-esp32
\```

### 3. Buka di VS Code
\```
File → Open Folder → pilih folder smart-greenhouse-esp32
\```

### 4. Build project
- Tekan `Ctrl + Alt + B` atau klik tombol **Build** di PlatformIO

### 5. Jalankan simulasi Wokwi
- Buka file `diagram.json`
- Tekan `F1` → ketik **Wokwi: Start Simulator**
- Atau klik tombol ▶️ di tab Wokwi

---

## 🔌 Wiring / Koneksi Pin

| Komponen | Pin ESP32 |
|----------|-----------|
| DHT22 DATA | GPIO 4 |
| OLED SDA | GPIO 21 |
| OLED SCL | GPIO 22 |
| LED Hijau | GPIO 18 |
| LED Merah | GPIO 19 |
| Buzzer | GPIO 23 |

---

## 📊 Logika Program

| Kondisi | Suhu | Kelembaban | Status |
|---------|------|------------|--------|
| Normal | 20°C - 30°C | 50% - 70% | LED Hijau nyala |
| Kritis | Di luar range | Di luar range | LED Merah + Buzzer |

---

## 📁 Struktur Project

\```
smart-greenhouse-esp32/
├── src/
│   └── main.cpp        # Kode utama
├── diagram.json        # Skema rangkaian Wokwi
├── wokwi.toml          # Konfigurasi Wokwi
├── platformio.ini      # Konfigurasi PlatformIO
└── README.md           # Dokumentasi ini
\```

---

## 👤 Author
Nama: Muhammad Nurhidayat