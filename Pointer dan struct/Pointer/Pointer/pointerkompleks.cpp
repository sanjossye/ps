#include <iostream>
using namespace std;

int main() {

    // ==============================
    // 1. DATA (VARIABEL)
    // ==============================
    // Saham BBCA dengan harga per lot
    int hargaBBCA = 10000;

    cout << "=== DATA AWAL ===" << endl;
    cout << "Harga saham BBCA        : Rp" << hargaBBCA << endl;
    cout << "Alamat saham BBCA       : " << &hargaBBCA << endl;
    cout << endl;

    // ==============================
    // 2. POINTER
    // ==============================
    // Investor menyimpan alamat saham BBCA
    int *investor = &hargaBBCA;

    cout << "=== POINTER (INVESTOR) ===" << endl;
    cout << "Investor menyimpan alamat : " << investor << endl;
    cout << "Harga via investor (*p)   : Rp" << *investor << endl;
    cout << endl;

    // ==============================
    // 3. MENGUBAH NILAI LEWAT POINTER
    // ==============================
    cout << "=== AKSI PASAR ===" << endl;
    cout << "Harga BBCA naik!" << endl;

    *investor = 12000;  // Mengubah harga lewat pointer

    cout << "Harga BBCA sekarang      : Rp" << hargaBBCA << endl;
    cout << "Harga via investor (*p)  : Rp" << *investor << endl;
    cout << endl;

    // ==============================
    // 4. POINTER LAIN KE DATA YANG SAMA
    // ==============================
    int *broker = &hargaBBCA;

    cout << "=== MULTI POINTER ===" << endl;
    cout << "Broker melihat harga     : Rp" << *broker << endl;
    cout << "Alamat broker            : " << broker << endl;
    cout << endl;

    // ==============================
    // 5. PERUBAHAN DARI POINTER LAIN
    // ==============================
    cout << "=== AKSI DARI BROKER ===" << endl;
    *broker = 15000;

    cout << "Harga BBCA terbaru       : Rp" << hargaBBCA << endl;
    cout << "Investor melihat         : Rp" << *investor << endl;
    cout << "Broker melihat           : Rp" << *broker << endl;

    return 0;
}
