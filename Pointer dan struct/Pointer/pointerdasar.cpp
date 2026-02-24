#include <iostream>
using namespace std;

int main(){
    int a = 10;
    int* aPTR = &a;
    *aPTR = 13;
    cout<<"Nilai a = "<< a<<endl;
    cout<<"Alamat dari a = "<< aPTR <<endl;

    cout<<"Nilai setelah diubah = "<<*aPTR<<endl;
}