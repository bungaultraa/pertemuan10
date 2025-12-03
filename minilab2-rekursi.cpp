#include <iostream>
using namespace std;

long long pangkat(long long a, long long b) {
    if (b == 0) return 1;
    return a * pangkat(a, b - 1);
}

int main() {
    long long a, b;
    cout << "===============================\n";
    cout << "|   Hitung a^b (rekursi)      |\n";
    cout << "===============================\n";
    cout << "Masukkan basis a: ";
    cin >> a;
    cout << "Masukkan eksponen b (>= 0): ";
    cin >> b;

    if (b < 0) {
        cout << "Eksponen negatif belum didukung dalam versi rekursi sederhana.\n";
        return 0;
    }

    cout << "Hasil: " << pangkat(a, b) << endl;
    return 0;
}

