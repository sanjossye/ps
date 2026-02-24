#include <iostream>
using namespace std;

// Fungsi tukar dengan pointer biasa (sudah dipelajari)
void tukar(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

// FUNGSI BARU: Fungsi dengan pointer to pointer
void tukar_ptr(int **ptr_a, int **ptr_b) {
    // Menukar alamat yang disimpan oleh pointer
    int *temp_ptr = *ptr_a;  // simpan alamat yang ditunjuk ptr_a
    *ptr_a = *ptr_b;         // ptr_a sekarang menunjuk ke alamat yang sama dengan ptr_b
    *ptr_b = temp_ptr;       // ptr_b menunjuk ke alamat lama ptr_a
}

// FUNGSI BARU: Demonstrasi akses nilai melalui berbagai level
void demo_akses(int **pp) {
    cout << "Isi pp (alamat pointer): " << pp << endl;
    cout << "*pp (alamat variabel): " << *pp << endl;
    cout << "**pp (nilai variabel): " << **pp << endl;
}

int main() {
    // ========== BAGIAN 1: REVIEW POINTER DASAR ==========
    cout << "=== BAGIAN 1: REVIEW POINTER DASAR ===" << endl;
    
    int a = 10;
    int b = 20;
    
    cout << "Nilai awal: a = " << a << ", b = " << b << endl;
    cout << "Alamat a: " << &a << endl;
    cout << "Alamat b: " << &b << endl << endl;
    
    // Memanggil fungsi tukar biasa
    tukar(&a, &b);
    cout << "Setelah tukar(&a, &b):" << endl;
    cout << "a = " << a << " (sekarang 20)" << endl;
    cout << "b = " << b << " (sekarang 10)" << endl << endl;
    
    // ========== BAGIAN 2: MEMBUAT POINTER BIASA ==========
    cout << "=== BAGIAN 2: MEMBUAT POINTER BIASA ===" << endl;
    
    int *ptr_a = &a;  // pointer ptr_a menyimpan alamat a
    int *ptr_b = &b;  // pointer ptr_b menyimpan alamat b
    
    cout << "ptr_a menyimpan alamat: " << ptr_a << " (alamat a)" << endl;
    cout << "Nilai yang ditunjuk ptr_a: " << *ptr_a << " (nilai a)" << endl;
    cout << "Alamat ptr_a itu sendiri: " << &ptr_a << endl << endl;
    
    // ========== BAGIAN 3: POINTER TO POINTER ==========
    cout << "=== BAGIAN 3: POINTER TO POINTER ===" << endl;
    
    // Membuat pointer to pointer
    int **pptr_a = &ptr_a;  // pptr_a menyimpan alamat dari ptr_a
    int **pptr_b = &ptr_b;  // pptr_b menyimpan alamat dari ptr_b
    
    cout << "pptr_a menyimpan alamat: " << pptr_a << " (alamat ptr_a)" << endl;
    cout << "*pptr_a = " << *pptr_a << " (isi ptr_a = alamat a)" << endl;
    cout << "**pptr_a = " << **pptr_a << " (nilai a)" << endl << endl;
    
    // ========== BAGIAN 4: VISUALISASI MEMORY ==========
    cout << "=== BAGIAN 4: VISUALISASI MEMORY ===" << endl;
    cout << "Level 0 (variabel asli):" << endl;
    cout << "  a = " << a << " \t\t b = " << b << endl;
    cout << "  &a = " << &a << " \t &b = " << &b << endl << endl;
    
    cout << "Level 1 (pointer):" << endl;
    cout << "  ptr_a = " << ptr_a << " \t ptr_b = " << ptr_b << endl;
    cout << "  &ptr_a = " << &ptr_a << " \t &ptr_b = " << &ptr_b << endl;
    cout << "  *ptr_a = " << *ptr_a << " \t\t *ptr_b = " << *ptr_b << endl << endl;
    
    cout << "Level 2 (pointer to pointer):" << endl;
    cout << "  pptr_a = " << pptr_a << " \t pptr_b = " << pptr_b << endl;
    cout << "  *pptr_a = " << *pptr_a << " \t *pptr_b = " << *pptr_b << endl;
    cout << "  **pptr_a = " << **pptr_a << " \t\t **pptr_b = " << **pptr_b << endl << endl;
    
    // ========== BAGIAN 5: FUNGSI DENGAN POINTER TO POINTER ==========
    cout << "=== BAGIAN 5: FUNGSI DENGAN POINTER TO POINTER ===" << endl;
    
    cout << "Sebelum tukar_ptr:" << endl;
    cout << "ptr_a menunjuk ke alamat: " << ptr_a << " (nilai a = " << *ptr_a << ")" << endl;
    cout << "ptr_b menunjuk ke alamat: " << ptr_b << " (nilai b = " << *ptr_b << ")" << endl << endl;
    
    // Menukar alamat yang disimpan pointer (bukan nilai variabel)
    tukar_ptr(&ptr_a, &ptr_b);  // Kirim alamat dari pointer
    
    cout << "Setelah tukar_ptr(&ptr_a, &ptr_b):" << endl;
    cout << "ptr_a sekarang menunjuk ke alamat: " << ptr_a << " (nilai = " << *ptr_a << ")" << endl;
    cout << "ptr_b sekarang menunjuk ke alamat: " << ptr_b << " (nilai = " << *ptr_b << ")" << endl;
    cout << "Perhatikan: nilai a dan b TIDAK berubah!" << endl;
    cout << "a tetap = " << a << ", b tetap = " << b << endl << endl;

     
    
    // ========== BAGIAN 6: MENGUBAH NILAI VIA POINTER TO POINTER ==========
    cout << "=== BAGIAN 6: MENGUBAH NILAI VIA POINTER TO POINTER ===" << endl;
    
    cout << "Nilai a sebelum diubah: " << a << endl;
    **pptr_a = 999;  // Mengubah nilai a melalui dua level pointer
    cout << "Setelah **pptr_a = 999:" << endl;
    cout << "a = " << a << endl;
    cout << "*ptr_a = " << *ptr_a << " (nilai yang ditunjuk ptr_a)" << endl << endl;
    
    // ========== BAGIAN 7: DEMO FUNGSI ==========
    cout << "=== BAGIAN 7: DEMO FUNGSI DENGAN POINTER TO POINTER ===" << endl;
    
    cout << "Demo untuk pptr_a:" << endl;
    demo_akses(pptr_a);
    
    cout << "\nDemo untuk pptr_b:" << endl;
    demo_akses(pptr_b);
    
    return 0;
}