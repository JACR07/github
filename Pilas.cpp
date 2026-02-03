#include <iostream>
using namespace std;

struct Pila
{
    int numero;
    int numero2;
    Pila *siguiente;
};

void iniciarPila(Pila *&pila)
{
    pila = nullptr;
}

void agregarElemento(Pila *&pila)
{
    Pila *nueva = new Pila;
    cout << "digite la clave 1\n";
    cin >> nueva->numero;
    cout << "ingrese un segundo numero: \n";
    cin >> nueva->numero2;

    nueva->siguiente = nullptr;

    pila = nueva;

    nueva->numero2;
}

bool estaVacia(Pila *&pila)
{
    if (pila == nullptr)
    {
        cout << "no hay elementos en la pila" << endl;
        return;
    }

    return false;
}

void mostrarElementos(Pila *&pila)
{
    if (estaVacia(pila))
    {
        return;
    }

    int i = 1;
    Pila *aux = pila;

    while (aux != nullptr)
    {
        cout << "elemento" << i << "de la pila" << endl;
        cout << "numero 1: " << aux->numero << endl;
        cout << "numero 2: " << aux->numero2 << endl;

        aux = aux->siguiente;
        i++;

        cout << endl;
    }
}

void mostrarTope(Pila *&pila)
{
    if (estaVacia(pila))
    {
        return;
    }
    cout << "datos del ultimo elemento" << endl;
    cout << "numero 1: " << aux->numero << endl;
    cout << "numero 2: " << aux->numero2 << endl;
}

void eliminarElemento(Pila*& pila){
    if(estaVacia(pila)){
    return;
    }

    pila = pila->siguiente;
    cout << "se elimino el elemento de la pila\n";
}

int main()
{
    Pila *pila;
    iniciarPila(pila);
    int opcion;

    do
    {
        cout << "SELECCIONA" << endl;
        cout << "1 agregar a la pila" << endl;
        cout << "2 eliminar de la pila" << endl;
        cout << "3 mostrar elementos de la pila" << endl;
        cout << "4 mostrar el ultimo elemento de la pila" << endl;
        cout << "5 salir" << endl;
        cin >> opcion;

        switch (opcion)
        {
        case 1:
            agregarElemento(pila);
            break;
        case 2:
            mostrarElementos(pila);
            break;
        case 3:
            mostrarTope(pila);
            break;
        case 4:
            eliminarElemento(pila);
            break;
        case 5:
            break;
        default:
            cout << "ingrese una opcion valida"
        }
    }
}