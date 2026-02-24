#include <iostream>
using namespace std;

void tukar(int a, int b)
{
    //
}

int main()
{
    int a = 10;
    int b = 20;

    int temp;
    temp = a;   // temp = 10
    a = b;      // a = 20
    b = temp;   // b = 10

    cout << "mem address of a -> " << &a << endl;
    cout << "nilai a adalah -> " << a << endl;

    cout << "mem address of b -> " << &b << endl;
    cout << "nilai b adalah -> " << b << endl;
}