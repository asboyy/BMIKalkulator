# BMI Kalkulator (Body Mass Index)

BMI Kalkulator adalah aplikasi desktop berbasis Visual Basic .NET yang dirancang untuk membantu pengguna menghitung Indeks Massa Tubuh (BMI) secara cepat dan akurat. Aplikasi ini menggunakan parameter berat badan (kg) dan tinggi badan (cm) untuk menentukan status kesehatan tubuh berdasarkan kategori standar kesehatan.

## 🚀 Fitur Utama

- **Perhitungan Akurat:** Menggunakan rumus standar $BMI = \frac{Berat (kg)}{Tinggi (m)^2}$ untuk hasil yang presisi.
- **Klasifikasi Otomatis:** Menampilkan kategori status berat badan secara instan, seperti:
  - Berat Badan Kurang (Underweight)
  - Berat Badan Ideal (Normal)
  - Kelebihan Berat Badan (Overweight)
  - Obesitas
- **Validasi Input:** Memastikan pengguna hanya memasukkan angka positif dan tidak membiarkan kolom input kosong.
- **Antarmuka User-Friendly:** Desain GUI yang bersih dengan tombol hitung dan reset untuk penggunaan yang efisien.

## 🛠️ Teknologi yang Digunakan

- **Bahasa Pemrograman:** Visual Basic .NET (VB.NET)
- **Framework:** .NET Framework
- **IDE:** Visual Studio

## 🧠 Logika Perhitungan

Aplikasi ini mengimplementasikan fungsi matematika sederhana untuk memproses data:
1. **Konversi Tinggi:** Mengubah input Tinggi Badan dari centimeter (cm) ke meter (m).
2. **Kalkulasi:** Melakukan pembagian berat badan dengan kuadrat tinggi badan.
3. **Interpretasi:** Menggunakan struktur `Select Case` atau `If-Else` untuk menentukan kategori berdasarkan nilai akhir BMI.

## 🚀 Cara Menjalankan

1. **Clone Repositori:**
   ```bash
   git clone [https://github.com/asboyy/BMIKalkulator.git](https://github.com/asboyy/BMIKalkulator.git)
