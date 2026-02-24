#include <iostream>
using namespace std;

// ==============================
// TANPA POINTER (PASS BY VALUE)
// ==============================
void ubahTanpaPointer(int harga) {
    harga = 20000; // hanya mengubah salinan
}

// ==============================
// DENGAN POINTER (PASS BY ADDRESS)
// ==============================
void ubahDenganPointer(int *harga) {
    *harga = 20000; // mengubah data asli
}

int main() {

    cout << "=== CONTOH TANPA POINTER ===" << endl;
    int hargaBBCA1 = 10000;

    cout << "Harga sebelum fungsi  : Rp" << hargaBBCA1 << endl;
    ubahTanpaPointer(hargaBBCA1);
    cout << "Harga setelah fungsi  : Rp" << hargaBBCA1 << endl;
    cout << "(TIDAK BERUBAH karena hanya salinan)" << endl;

    cout << endl;

    cout << "=== CONTOH DENGAN POINTER ===" << endl;
    int hargaBBCA2 = 10000;

    cout << "Harga sebelum fungsi  : Rp" << hargaBBCA2 << endl;
    ubahDenganPointer(&hargaBBCA2);
    cout << "Harga setelah fungsi  : Rp" << hargaBBCA2 << endl;
    cout << "(BERUBAH karena akses alamat asli)" << endl;

    cout << endl;

    // ==============================
    // POINTER LANGSUNG DI MAIN
    // ==============================
    cout << "=== POINTER LANGSUNG ===" << endl;

    int hargaBBCA3 = 15000;
    int *investor = &hargaBBCA3;
    int *broker   = &hargaBBCA3;

    cout << "Harga awal             : Rp" << hargaBBCA3 << endl;
    cout << "Investor melihat       : Rp" << *investor << endl;
    cout << "Broker melihat         : Rp" << *broker << endl;

    cout << endl << "Broker mengubah harga..." << endl;
    *broker = 18000;

    cout << "Harga sekarang         : Rp" << hargaBBCA3 << endl;
    cout << "Investor melihat       : Rp" << *investor << endl;
    cout << "Broker melihat         : Rp" << *broker << endl;

    return 0;
}
