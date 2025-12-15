#include <iostream>
#include "kalkulator.h"

using namespace std;

int main() {
    double a, b;
    int pilihan;

    cout << "=== KALKULATOR SEDERHANA ===\n";
    cout << "Masukkan bilangan pertama : ";
    cin >> a;
    cout << "Masukkan bilangan kedua   : ";
    cin >> b;

    cout << "\nMenu Operasi:\n";
    cout << "1. Tambah\n";
    cout << "2. Kurang\n";
    cout << "3. Kali\n";
    cout << "4. Bagi\n";
    cout << "Pilih menu (1-4): ";
    cin >> pilihan;

    cout << "\nHasil: ";
    switch (pilihan) {
        case 1:
            cout << tambah(a, b);
            break;
        case 2:
            cout << kurang(a, b);
            break;
        case 3:
            cout << kali(a, b);
            break;
        case 4:
            cout << bagi(a, b);
            break;
        default:
            cout << "Menu tidak valid";
    }

    cout << endl;
    return 0;
}
