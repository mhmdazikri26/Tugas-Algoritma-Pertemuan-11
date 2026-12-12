
#include <iostream>
using namespace std;

// Fungsi menghitung potongan harga
float potong(float pembelian) {
    if (pembelian < 1000000) {
        return 0;
    }
    else if (pembelian <= 5000000) {
        return pembelian * 0.20;
    }
    else {
        return pembelian * 0.35;
    }
}

int main() {
    float pembelian, diskon, totalBayar;

    cout << "===== PROGRAM HITUNG POTONGAN =====" << endl;

    cout << "Besar pembelian barang Rp. ";
    cin >> pembelian;

    // Menghitung diskon menggunakan fungsi potong()
    diskon = potong(pembelian);

    // Menghitung harga setelah diskon
    totalBayar = pembelian - diskon;

    // Menampilkan hasil
    cout << "\nBesar diskon yang diberikan Rp. " << diskon << endl;
    cout << "Besar harga yang harus dibayarkan Rp. " << totalBayar << endl;

    return 0;
}
