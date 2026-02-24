#include <iostream>
using namespace std;

int main() {

    // ====== ARRAY & POINTER ======
    int arr[3] = {10, 20, 30};
    int *p = arr;

    cout << "=== Pointer & Array ===" << endl;
    cout << "arr[0] = " << arr[0] << endl;
    cout << "*p     = " << *p << endl;

    cout << "p[1]   = " << p[1] << endl;
    cout << "*(p+1) = " << *(p + 1) << endl;

    cout << endl;

    // ====== POINTER ARITHMETIC ======
    cout << "=== Pointer Arithmetic ===" << endl;
    cout << "Awal *p = " << *p << endl;

    p++;
    cout << "Setelah p++ = " << *p << endl;

    p++;
    cout << "Setelah p++ lagi = " << *p << endl;

    cout << endl;

    // ====== POINTER TO POINTER ======
    cout << "=== Pointer to Pointer ===" << endl;

    int x = 99;
    int *ptr = &x;
    int **pptr = &ptr;

    cout << "x      = " << x << endl;
    cout << "*ptr   = " << *ptr << endl;
    cout << "**pptr = " << **pptr << endl;

    // ubah nilai x lewat pointer ke pointer
    **pptr = 150;

    cout << "x setelah diubah lewat **pptr = " << x << endl;

    return 0;
}
