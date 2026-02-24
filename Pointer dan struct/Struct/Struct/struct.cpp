#include <iostream>
using namespace std;

struct Saham {
    string kode;
    string emiten;
    int harga;
    string pemilik;
    string kategori;
};

int main() {

    // Banyak saham seperti di aplikasi Stockbit
    Saham daftarSaham[4] = {
        {"BBCA", "Bank Central Asia", 7900, "Hartono Family", "Perbankan"},
        {"RLCO", "Abadi Lestari Indonesia", 7700, "Edwin Pranata", "Konsumen non-primer"},
        {"BUMI", "Bumi Resources", 250, "Mach Energy", "Pertambangan"},
        {"DEWA", "Darma Henwa", 505, "Zurich Asset International", "Pertambangan"}
    };

    // Menampilkan semua saham
    for (int i = 0; i < 4; i++) {
        cout << "===== Saham ke-" << i+1 << " =====" << endl;
        cout << "Kode     : " << daftarSaham[i].kode << endl;
        cout << "Emiten   : " << daftarSaham[i].emiten << endl;
        cout << "Harga    : Rp." << daftarSaham[i].harga << endl;
        cout << "Pemilik  : " << daftarSaham[i].pemilik << endl;
        cout << "Kategori : " << daftarSaham[i].kategori << endl;
        cout << endl;
    }

    return 0;
}
