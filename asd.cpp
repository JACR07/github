#include <iostream>
using namespace std;

struct datosTemp
{
    float tempertura;
    coord punto;
};

int main(void)
{
    int a = 8;
    cout << "EJEMPLO CON PUNTEROS" << endl
         << endl;

    func01(&a);
    cout << "a: " << a << endl;

    int arr[8] = {2, 4, 6, 8, 10, 12, 20, 25};

    for (int i = 0; i < 8; i++)
        cout << arr[i] << " ";
    cout << endl;

    int *p = arr;
    for (int i = 0; i < 8; i++)
        cout << *(p + i) << " ";

        p = &arr[7]; // p apunte al valor de la ultima memoria
    cout << endl;
    return 0;
}

void func01(int *x)
{
    cout << "*x: " << *x << endl;

    *x = *x + 10;

    cout << "x*: " << *x << endl;
}