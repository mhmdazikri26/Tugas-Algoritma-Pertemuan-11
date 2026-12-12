
#include <iostream>
using namespace std;

// Fungsi menghitung luas lingkaran
float luas(float r) {
    return 3.14 * r * r;
}

// Fungsi menghitung keliling lingkaran
float keliling(float r) {
    return 2 * 3.14 * r;
}

int main() {
    float jariJari;

    cout << "===== PROGRAM LINGKARAN =====" << endl;

    cout << "Masukkan jari-jari lingkaran: ";
    cin >> jariJari;

    cout << "\n===== HASIL PERHITUNGAN =====" << endl;
    cout << "Jari-jari lingkaran : " << jariJari << endl;
    cout << "Luas lingkaran      : " << luas(jariJari) << endl;
    cout << "Keliling lingkaran  : " << keliling(jariJari) << endl;

    return 0;
}
