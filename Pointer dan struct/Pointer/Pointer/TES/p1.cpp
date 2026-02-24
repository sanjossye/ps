#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int *b = &a;
    *b = 20;

    cout << "mem address of a -> " << &a << endl;
    cout << "nilai a adalah -> " << a << endl;

    cout << "mem address of b -> " << &b << endl;
    cout << "nilai b adalah -> " << *b << endl;

    return 0;
}