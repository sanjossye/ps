#include <iostream>
using namespace std;

struct Saham {
    string kode;
    string emiten;
    int harga;
    string pemilik;
    string kategori;
};

//PASS BY VALUE
void tampilkanSaham_ByValue(Saham s) {
    cout << "\n[PASS BY VALUE]" << endl;
    cout << "Kode     : " << s.kode << endl;
    cout << "Emiten   : " << s.emiten << endl;
    cout << "Harga    : Rp." << s.harga << endl;
    cout << "Pemilik  : " << s.pemilik << endl;
    cout << "Kategori : " << s.kategori << endl;
}

void naikkanHarga_ByValue(Saham s, int kenaikan) {
    s.harga += kenaikan;
    cout << "\n[BY VALUE] Harga di dalam fungsi: Rp." << s.harga << endl;
}

//PASS BY REFERENCE
void tampilkanSaham_ByReference(Saham &s) {
    cout << "\n[PASS BY REFERENCE]" << endl;
    cout << "Kode     : " << s.kode << endl;
    cout << "Emiten   : " << s.emiten << endl;
    cout << "Harga    : Rp." << s.harga << endl;
    cout << "Pemilik  : " << s.pemilik << endl;
    cout << "Kategori : " << s.kategori << endl;
}

void naikkanHarga_ByReference(Saham &s, int kenaikan) {
    s.harga += kenaikan;
    cout << "\n[BY REFERENCE] Harga di dalam fungsi: Rp." << s.harga << endl;
}

//PASS BY POINTER
void tampilkanSaham_ByPointer(Saham *s) {
    cout << "\n[PASS BY POINTER]" << endl;
    cout << "Kode     : " << s->kode << endl;
    cout << "Emiten   : " << s->emiten << endl;
    cout << "Harga    : Rp." << s->harga << endl;
    cout << "Pemilik  : " << s->pemilik << endl;
    cout << "Kategori : " << s->kategori << endl;
}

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

// 🆕 FUNGSI UNTUK TAMBAH SAHAM BARU (DYNAMIC ALLOCATION)
void tambahSaham(Saham* &daftar, int &ukuran, Saham sahamBaru) {
    // Buat array baru dengan ukuran +1
    Saham* daftarBaru = new Saham[ukuran + 1];
    
    // Copy data lama ke array baru
    for (int i = 0; i < ukuran; i++) {
        daftarBaru[i] = daftar[i];
    }
    
    // Tambahkan saham baru
    daftarBaru[ukuran] = sahamBaru;
    
    // Hapus memory lama
    delete[] daftar;
    
    // Update pointer dan ukuran
    daftar = daftarBaru;
    ukuran++;
    
    cout << "\n✅ Saham " << sahamBaru.kode << " berhasil ditambahkan!" << endl;
}

// 🆕 FUNGSI UNTUK HAPUS SAHAM (DYNAMIC ALLOCATION)
void hapusSaham(Saham* &daftar, int &ukuran, string kode) {
    int indexHapus = -1;
    
    // Cari index saham yang mau dihapus
    for (int i = 0; i < ukuran; i++) {
        if (daftar[i].kode == kode) {
            indexHapus = i;
            break;
        }
    }
    
    if (indexHapus == -1) {
        cout << "\n❌ Saham " << kode << " tidak ditemukan!" << endl;
        return;
    }
    
    // Buat array baru dengan ukuran -1
    Saham* daftarBaru = new Saham[ukuran - 1];
    
    // Copy data kecuali yang dihapus
    int j = 0;
    for (int i = 0; i < ukuran; i++) {
        if (i != indexHapus) {
            daftarBaru[j++] = daftar[i];
        }
    }
    
    // Hapus memory lama
    delete[] daftar;
    
    // Update pointer dan ukuran
    daftar = daftarBaru;
    ukuran--;
    
    cout << "\n✅ Saham " << kode << " berhasil dihapus!" << endl;
}

int main() {
    // 🆕 DYNAMIC ALLOCATION untuk array struct
    int ukuranAwal = 4;
    Saham* daftarSaham = new Saham[ukuranAwal];
    
    // Isi data awal
    daftarSaham[0] = {"BBCA", "Bank Central Asia", 7900, "Hartono Family", "Perbankan"};
    daftarSaham[1] = {"RLCO", "Abadi Lestari Indonesia", 7700, "Edwin Pranata", "Konsumen non-primer"};
    daftarSaham[2] = {"BUMI", "Bumi Resources", 250, "Mach Energy", "Pertambangan"};
    daftarSaham[3] = {"DEWA", "Darma Henwa", 505, "Zurich Asset International", "Pertambangan"};
    
    cout << "\n========================================" << endl;
    cout << "DEMO 1: PASS BY VALUE" << endl;
    cout << "========================================" << endl;
    
    tampilkanSaham_ByValue(daftarSaham[0]);
    cout << "\nHarga SEBELUM naikkan (di main): Rp." << daftarSaham[0].harga << endl;
    naikkanHarga_ByValue(daftarSaham[0], 100);
    cout << "Harga SETELAH naikkan (di main): Rp." << daftarSaham[0].harga << endl;
    cout << "❌ HARGA TIDAK BERUBAH! (karena by value, cuma copy)" << endl;
    
    cout << "\n========================================" << endl;
    cout << "DEMO 2: PASS BY REFERENCE" << endl;
    cout << "========================================" << endl;
    
    tampilkanSaham_ByReference(daftarSaham[1]);
    cout << "\nHarga SEBELUM naikkan (di main): Rp." << daftarSaham[1].harga << endl;
    naikkanHarga_ByReference(daftarSaham[1], 100);
    cout << "Harga SETELAH naikkan (di main): Rp." << daftarSaham[1].harga << endl;
    cout << "✅ HARGA BERUBAH! (karena by reference, langsung ke aslinya)" << endl;
    
    cout << "\n========================================" << endl;
    cout << "DEMO 3: PASS BY POINTER" << endl;
    cout << "========================================" << endl;
    
    tampilkanSaham_ByPointer(&daftarSaham[2]);
    cout << "\nHarga SEBELUM naikkan (di main): Rp." << daftarSaham[2].harga << endl;
    naikkanHarga_ByPointer(&daftarSaham[2], 50);
    cout << "Harga SETELAH naikkan (di main): Rp." << daftarSaham[2].harga << endl;
    cout << "✅ HARGA BERUBAH! (karena by pointer, akses langsung via alamat)" << endl;
    
    cout << "\n========================================" << endl;
    cout << "DEMO 4: ARRAY STRUCT KE FUNGSI" << endl;
    cout << "========================================" << endl;
    
    tampilkanSemuaSaham(daftarSaham, ukuranAwal);
    
    cout << "\n========================================" << endl;
    cout << "DEMO 5: CARI SAHAM" << endl;
    cout << "========================================" << endl;
    
    string kodeYangDicari = "BUMI";
    Saham* hasil = cariSaham(daftarSaham, ukuranAwal, kodeYangDicari);
    
    if (hasil != nullptr) {
        cout << "\n✅ Saham " << kodeYangDicari << " ditemukan!" << endl;
        cout << "Emiten : " << hasil->emiten << endl;
        cout << "Harga  : Rp." << hasil->harga << endl;
    } else {
        cout << "\n❌ Saham tidak ditemukan!" << endl;
    }
    
    // 🆕 DEMO 6: TAMBAH SAHAM BARU (DYNAMIC)
    cout << "\n========================================" << endl;
    cout << "DEMO 6: TAMBAH SAHAM BARU (DYNAMIC)" << endl;
    cout << "========================================" << endl;
    
    Saham sahamBaru = {"GOTO", "GoTo Gojek Tokopedia", 62, "Public", "Teknologi"};
    tambahSaham(daftarSaham, ukuranAwal, sahamBaru);
    
    tampilkanSemuaSaham(daftarSaham, ukuranAwal);
    
    // 🆕 DEMO 7: HAPUS SAHAM (DYNAMIC)
    cout << "\n========================================" << endl;
    cout << "DEMO 7: HAPUS SAHAM (DYNAMIC)" << endl;
    cout << "========================================" << endl;
    
    hapusSaham(daftarSaham, ukuranAwal, "BUMI");
    
    tampilkanSemuaSaham(daftarSaham, ukuranAwal);
    
    // 🆕 JANGAN LUPA: HAPUS MEMORY SEBELUM PROGRAM SELESAI!
    delete[] daftarSaham;
    cout << "\n🗑️  Memory berhasil dibersihkan!" << endl;
    
    return 0;
}