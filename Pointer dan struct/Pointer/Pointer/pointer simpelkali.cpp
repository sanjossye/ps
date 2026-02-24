#include <iostream>
using namespace std;

// Tukar nilai variabel
void tukar_nilai(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Tukar alamat yang disimpan pointer
void tukar_pointer(int **pa, int **pb) {
    int *temp = *pa;
    *pa = *pb;
    *pb = temp;
}

int main() {
    int a = 10, b = 20;

    // Pointer biasa
    int *pa = &a; // pa (menyimpan alamat a dan *pa mengeluarkan nilai a)
    int *pb = &b; // pb (menyimpan alamat b dan *pb mengeluarkan nilai b)

    // Pointer to pointer
    int **ppa = &pa; //ppa (menyimpan alamat dari pointer pa jika **ppa mengeluarkan nilai dari pa yang mana adalah nilai dari a)
    int **ppb = &pb;//ppb (menyimpan alamat dari pointer pb jika **ppb mengeluarkan nilai dari pa yang mana adalah nilai dari b)

    cout << "Nilai awal:\n";
    cout << "a = " << a << ", b = " << b << endl; //10 dan 20

    // Tukar nilai variabel
    tukar_nilai(&a, &b); 
    cout << "\nSetelah tukar_nilai:\n";
    cout << "a = " << a << ", b = " << b << endl; // 20 dan 10

    // Tukar alamat pointer
    tukar_pointer(&pa, &pb);
    cout << "\nSetelah tukar_pointer:\n";
    cout << "*pa = " << *pa << ", *pb = " << *pb << endl;
    cout << "(a dan b tidak berubah)\n";
    cout<<a<<endl;
    cout<<b<<endl;

    // Akses lewat pointer to pointer
    **ppa = 999;
    cout << "\nSetelah **ppa = 999:\n";
    cout << "a = " << a << endl;

    return 0;
}