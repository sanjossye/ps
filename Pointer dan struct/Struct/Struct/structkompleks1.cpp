#include <iostream>
using namespace std;

struct Saham {
    string kode;
    string emiten;
    int harga;
    string pemilik;
    string kategori;
};

//pass by value
void tampilkanSaham_ByValue(Saham s) {
    cout << "\n[PASS BY VALUE]" << endl;
    cout << "Kode     : " << s.kode << endl;
    cout << "Emiten   : " << s.emiten << endl;
    cout << "Harga    : Rp." << s.harga << endl;
    cout << "Pemilik  : " << s.pemilik << endl;
    cout << "Kategori : " << s.kategori << endl;
}

// Coba ubah harga (TIDAK AKAN BERPENGARUH ke data asli!)
void naikkanHarga_ByValue(Saham s, int kenaikan) {
    s.harga += kenaikan;
    cout << "\n[BY VALUE] Harga di dalam fungsi: Rp." << s.harga << endl;
}

///pass by reference
void tampilkanSaham_ByReference(Saham &s) {
    cout << "\n[PASS BY REFERENCE]" << endl;
    cout << "Kode     : " << s.kode << endl;
    cout << "Emiten   : " << s.emiten << endl;
    cout << "Harga    : Rp." << s.harga << endl;
    cout << "Pemilik  : " << s.pemilik << endl;
    cout << "Kategori : " << s.kategori << endl;
}

// Ubah harga (AKAN BERPENGARUH ke data asli!)
void naikkanHarga_ByReference(Saham &s, int kenaikan) {
    s.harga += kenaikan;
    cout << "\n[BY REFERENCE] Harga di dalam fungsi: Rp." << s.harga << endl;
}

//PASS BY POINTER
void tampilkanSaham_ByPointer(Saham *s) {
    cout << "\n[PASS BY POINTER]" << endl;
    cout << "Kode     : " << s->kode << endl;      // Pakai -> untuk pointer
    cout << "Emiten   : " << s->emiten << endl;
    cout << "Harga    : Rp." << s->harga << endl;
    cout << "Pemilik  : " << s->pemilik << endl;
    cout << "Kategori : " << s->kategori << endl;
}

// Ubah harga (AKAN BERPENGARUH ke data asli!)
void naikkanHarga_ByPointer(Saham *s, int kenaikan) {
    s->harga += kenaikan;
    cout << "\n[BY POINTER] Harga di dalam fungsi: Rp." << s->harga << endl;
}


void tampilkanSemuaSaham(Saham *daftar, int ukuran) {
    cout << "\n===== MENAMPILKAN SEMUA SAHAM =====" << endl;
    for (int i = 0; i < ukuran; i++) {
        cout << "\n----- Saham ke-" << i+1 << " -----" << endl;
        cout << "Kode     : " << daftar[i].kode << endl;
        cout << "Emiten   : " << daftar[i].emiten << endl;
        cout << "Harga    : Rp." << daftar[i].harga << endl;
        cout << "Pemilik  : " << daftar[i].pemilik << endl;
        cout << "Kategori : " << daftar[i].kategori << endl;
    }
}


Saham* cariSaham(Saham *daftar, int ukuran, string kode) {
    for (int i = 0; i < ukuran; i++) {
        if (daftar[i].kode == kode) {
            return &daftar[i]; 
        }
    }
    return nullptr; 
}


int main() {
    Saham daftarSaham[4] = {
        {"BBCA", "Bank Central Asia", 7900, "Hartono Family", "Perbankan"},
        {"RLCO", "Abadi Lestari Indonesia", 7700, "Edwin Pranata", "Konsumen non-primer"},
        {"BUMI", "Bumi Resources", 250, "Mach Energy", "Pertambangan"},
        {"DEWA", "Darma Henwa", 505, "Zurich Asset International", "Pertambangan"}
    };
    
    cout << "DEMO 1: PASS BY VALUE" << endl;
    
    tampilkanSaham_ByValue(daftarSaham[0]);
    cout << "\nHarga SEBELUM naikkan (di main): Rp." << daftarSaham[0].harga << endl;
    naikkanHarga_ByValue(daftarSaham[0], 100);
    cout << "Harga SETELAH naikkan (di main): Rp." << daftarSaham[0].harga << endl;
    cout << "❌ HARGA TIDAK BERUBAH! (karena by value, cuma copy)" << endl;
    
    
    cout << "DEMO 2: PASS BY REFERENCE" << endl;
    
    tampilkanSaham_ByReference(daftarSaham[1]);
    
    cout << "\nHarga SEBELUM naikkan (di main): Rp." << daftarSaham[1].harga << endl;
    naikkanHarga_ByReference(daftarSaham[1], 100);
    cout << "Harga SETELAH naikkan (di main): Rp." << daftarSaham[1].harga << endl;
    cout << "✅ HARGA BERUBAH! (karena by reference, langsung ke aslinya)" << endl;
    
    
    cout << "DEMO 3: PASS BY POINTER" << endl;
    
    tampilkanSaham_ByPointer(&daftarSaham[2]); // Kirim alamat pakai &
    
    cout << "\nHarga SEBELUM naikkan (di main): Rp." << daftarSaham[2].harga << endl;
    naikkanHarga_ByPointer(&daftarSaham[2], 50);
    cout << "Harga SETELAH naikkan (di main): Rp." << daftarSaham[2].harga << endl;
    cout << "✅ HARGA BERUBAH! (karena by pointer, akses langsung via alamat)" << endl;
    
    
    cout << "\n========================================" << endl;
    cout << "DEMO 4: ARRAY STRUCT KE FUNGSI" << endl;
    cout << "========================================" << endl;
    
    tampilkanSemuaSaham(daftarSaham, 4);
    
    
    cout << "\n========================================" << endl;
    cout << "DEMO 5: CARI SAHAM" << endl;
    cout << "========================================" << endl;
    
    string kodeYangDicari = "BUMI";
    Saham* hasil = cariSaham(daftarSaham, 4, kodeYangDicari);
    
    if (hasil != nullptr) {
        cout << "\n✅ Saham " << kodeYangDicari << " ditemukan!" << endl;
        cout << "Emiten : " << hasil->emiten << endl;
        cout << "Harga  : Rp." << hasil->harga << endl;
    } else {
        cout << "\nSaham tidak ditemukan!" << endl;
    }
    return 0;
}