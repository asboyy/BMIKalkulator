#include <iostream>
#include <iomanip> // untuk setprecision
using namespace std;

int main() {
    double berat, tinggiCm, tinggiM, bmi;
    string kategori;

    cout << "=== Kalkulator BMI ===" << endl;
    cout << "Masukkan berat badan (kg): ";
    cin >> berat;
    cout << "Masukkan tinggi badan (cm): ";
    cin >> tinggiCm;

    // Validasi input
    if (berat <= 0 || tinggiCm <= 0) {
        cout << "Input tidak valid! Berat dan tinggi harus lebih dari 0." << endl;
        return 0;
    }

    // Konversi tinggi ke meter
    tinggiM = tinggiCm / 100.0;

    // Hitung BMI
    bmi = berat / (tinggiM * tinggiM);

    // Tentukan kategori
    if (bmi < 18.5) {
        kategori = "Kurus (Underweight)";
    } else if (bmi < 25) {
        kategori = "Normal (Healthy weight)";
    } else if (bmi < 30) {
        kategori = "Kelebihan Berat (Overweight)";
    } else {
        kategori = "Obesitas";
    }

    // Tampilkan hasil
    cout << fixed << setprecision(2);
    cout << "\nHasil Perhitungan:" << endl;
    cout << "BMI = " << bmi << endl;
    cout << "Kategori: " << kategori << endl;

    return 0;
}

