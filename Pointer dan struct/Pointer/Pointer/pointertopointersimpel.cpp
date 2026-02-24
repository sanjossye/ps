#include <iostream>
using namespace std;
void tukar(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void tukar_ptr(int **ptr_a, int **ptr_b) {
    int *temp_ptr = *ptr_a; 
    *ptr_a = *ptr_b;       
    *ptr_b = temp_ptr;     
}

void demo_akses(int **pp) {
    cout << "Isi pp (alamat pointer): " << pp << endl;
    cout << "*pp (alamat variabel): " << *pp << endl;
    cout << "**pp (nilai variabel): " << **pp << endl;
}

int main() {
   //1

    int a = 10;
    int b = 20;
    
    cout << "Nilai awal: a = " << a << ", b = " << b << endl;
    cout << "Alamat a: " << &a << endl;
    cout << "Alamat b: " << &b << endl << endl;
    
    tukar(&a, &b);
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout<<endl;
    
    //2
    
    int *ptr_a = &a; 
    int *ptr_b = &b;  
    
    cout << "ptr_a menyimpan alamat: " << ptr_a << endl;
    cout << "Nilai yang ditunjuk ptr_a: " << *ptr_a << endl;
    cout << "Alamat ptr_a itu sendiri: " << &ptr_a << endl<<endl;
    
    //3    
    //  pointer to pointer
    int **pptr_a = &ptr_a;
    int **pptr_b = &ptr_b; 
    
    cout << "pptr_a menyimpan alamat: " << pptr_a << endl;
    cout << "*pptr_a = " << *pptr_a << endl;
    cout << "**pptr_a = " << **pptr_a << endl;
    cout<<endl;
    
    cout << "  a = " << a << " \t\t b = " << b << endl;
    cout << "  &a = " << &a << " \t &b = " << &b << endl << endl;
    
    cout << endl;
    cout << "  ptr_a = " << ptr_a << " \t ptr_b = " << ptr_b << endl;
    cout << "  &ptr_a = " << &ptr_a << " \t &ptr_b = " << &ptr_b << endl;
    cout << "  *ptr_a = " << *ptr_a << " \t\t *ptr_b = " << *ptr_b << endl << endl;
    
    cout << endl;
    cout << "  pptr_a = " << pptr_a << " \t pptr_b = " << pptr_b << endl;
    cout << "  *pptr_a = " << *pptr_a << " \t *pptr_b = " << *pptr_b << endl;
    cout << "  **pptr_a = " << **pptr_a << " \t\t **pptr_b = " << **pptr_b << endl << endl;
    

    //5
    cout  << endl;
    
    cout << "Sebelum tukar_ptr:" << endl;
    cout << "nilai a = " << *ptr_a << endl;
    cout << "nilai b = " << *ptr_b << endl << endl;
    

    tukar_ptr(&ptr_a, &ptr_b); 
    
    cout << "Setelah tukar" << endl;
   cout << "nilai a = " << *ptr_a << endl;
    cout << "nilai b = " << *ptr_b << endl << endl;
    
    cout << "Perhatikan: nilai a dan b TIDAK berubah!" << endl;
    cout << "a tetap = " << a << ", b tetap = " << b << endl << endl;

     
    //6
    cout << "Nilai a sebelum diubah: " << a << endl;
    **pptr_a = 999;  
    cout << "a = " << a << endl;
    cout << "*ptr_a = " << *ptr_a << endl << endl;

    
    return 0;
}