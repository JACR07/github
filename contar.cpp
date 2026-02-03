#include <iostream>

using namespace std;
void contar(int);
void contar2(int, int);
void contar3(int);

int main(void)
{
    cout << "Factorial de n" << endl;

    int n;
    cout << "Digite el valor de n: ";
    cin >> n;

    factrecu(n);

    cout << endl;
    return 0;
}

void contar(int n)
{
    cout << n << endl;
    if (n < 10)
        contar(n + 1);
}

void contar2(int n, int i)
{
    cout << i << endl;
    if (i < n)
    {
        contar2(i + 1, n);
    }
}

void contar3(int n)
{
    cout << n << endl;
    if(n > 1)
        contar3(n - 1);
}