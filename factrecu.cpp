#include <iostream>

using namespace std;
int factrecu(int n);
int main(void)
{
    cout << "Factorial de n" << endl;

    int n;
    cout << "Digite el valor de n: ";
    cin >> n;

    cout << "el factorial es: " << factrecu(n) << endl;

    cout << endl;
    return 0;
}

int factrecu(int n)
{
    if(n <= 1)
        return 1;
    else
        return n * factrecu(n - 1);
}