#include <iostream>
using namespace std;

struct Nodo
{
    int dato;
    Nodo *siguiente;
};

class Pila
{
private:
    Nodo *tope;

public:
    Pila() : tope(nullptr) {}

    void push(int valor)
    {
        Nodo *nuevoNodo = new Nodo();
        nuevoNodo->dato = valor;
        nuevoNodo->siguiente = tope;
        tope = nuevoNodo;
        cout << "Número " << valor << " insertado en la pila.\n";
    }

    void pop()
    {
        if (estaVacia())
        {
            cout << "Error: La pila está vacía. No se puede eliminar.\n";
            return;
        }
        Nodo *temp = tope;
        cout << "Elemento " << tope->dato << " eliminado de la pila.\n";
        tope = tope->siguiente;
        delete temp;
    }

    void top()
    {
        if (estaVacia())
        {
            cout << "Error: La pila está vacía.\n";
            return;
        }
        cout << "Elemento del tope: " << tope->dato << "\n";
    }

    void mostrarTodos()
    {
        if (estaVacia())
        {
            cout << "La pila está vacía.\n";
            return;
        }
        cout << "Elementos de la pila (de tope a base): ";
        Nodo *actual = tope;
        while (actual != nullptr)
        {
            cout << actual->dato << " ";
            actual = actual->siguiente;
        }
        cout << "\n";
    }

    void sumarElementos()
    {
        if (estaVacia())
        {
            cout << "La pila está vacía.\n";
            return;
        }
        int suma = 0;
        Nodo *actual = tope;
        while (actual != nullptr)
        {
            suma += actual->dato;
            actual = actual->siguiente;
        }
        cout << "Suma de todos los elementos: " << suma << "\n";
    }

    bool estaVacia()
    {
        return tope == nullptr;
    }

    ~Pila()
    {
        while (!estaVacia())
        {
            pop();
        }
    }
};

int main()
{
    Pila pila;
    int opcion, valor;

    while (true)
    {
        cout << "\n--- MENÚ PILA ---\n";
        cout << "1. Insertar número (push)\n";
        cout << "2. Eliminar elemento (pop)\n";
        cout << "3. Mostrar tope\n";
        cout << "4. Mostrar todos los elementos\n";
        cout << "5. Sumar todos los elementos\n";
        cout << "6. Salir\n";
        cout << "Seleccione una opción: ";
        cin >> opcion;

        switch (opcion)
        {
        case 1:
            cout << "Ingrese el número: ";
            cin >> valor;
            pila.push(valor);
            break;
        case 2:
            pila.pop();
            break;
        case 3:
            pila.top();
            break;
        case 4:
            pila.mostrarTodos();
            break;
        case 5:
            pila.sumarElementos();
            break;
        case 6:
            cout << "¡Hasta luego!\n";
            return 0;
        default:
            cout << "Opción inválida. Intente de nuevo.\n";
        }
    }

    return 0;
}
// El programa termina aquí. La pila se destruye automáticamente.