#include <iostream>
using namespace std;

double tambah(double a, double b) {
    return a + b;
}

double kurang(double a, double b) {
    return a - b;
}

double kali(double a, double b) {
    return a * b;
}

double bagi(double a, double b) {
    if (b == 0) {
        cout << "Error: tidak bisa dibagi dengan nol.\n";
        return 0;
    }
    return a / b;
}

int main() {
    double a, b, hasil;
    char op;

    cout << "============================\n";
    cout << "|   Kalkulator Sederhana   |\n";
    cout << "============================\n";
    cout << "Masukkan angka pertama: ";
    cin >> a;
    cout << "Masukkan angka kedua: ";
    cin >> b;
    cout << "Pilih operasi (+, -, *, /): ";
    cin >> op;

    switch (op) {
        case '+':
            hasil = tambah(a, b);
            break;
        case '-':
            hasil = kurang(a, b);
            break;
        case '*':
            hasil = kali(a, b);
            break;
        case '/':
            hasil = bagi(a, b);
            break;
        default:
            cout << "Operasi tidak dikenali.\n";
            return 0;
    }

    cout << "Hasil: " << hasil << endl;
    return 0;
}

