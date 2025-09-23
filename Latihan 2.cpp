#include <iostream>
using namespace std;

int main() {
    int opsi;
    double a, b, hasil;

    cout << "=== Kalkulator Mini ===" << endl;
    cout << "1. Penjumlahan (+)" << endl;
    cout << "2. Pengurangan (-)" << endl;
    cout << "3. Perkalian (*)" << endl;
    cout << "4. Pembagian (/)" << endl;
    cout << "Pilih operasi (1-4): ";
    cin >> opsi;

    cout << "Masukkan bilangan pertama: ";
    cin >> a;
    cout << "Masukkan bilangan kedua: ";
    cin >> b;

    switch (opsi) {
        case 1:
            hasil = a + b;
            cout << "Hasil: " << hasil << endl;
            break;
        case 2:
            hasil = a - b;
            cout << "Hasil: " << hasil << endl;
            break;
        case 3:
            hasil = a * b;
            cout << "Hasil: " << hasil << endl;
            break;
        case 4:
            if (b == 0) {
                cout << "Error: Bilangan tidak bisa dibagi dengan nol" << endl;
            } else {
                hasil = a / b;
                cout << "Hasil: " << hasil << endl;
            }
            break;
        default:
            cout << "Error: Pilih operasi antara 1 sampai 4." << endl;
            break;
    }

    return 0;
}

