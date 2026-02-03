// Andres Calles, carnet: 00054525
// Israel Lemus, Carnet: 00200524
// Corregido y optimizado

#include <iostream>
using namespace std;

struct nodo
{
    int dato;
    nodo *sig;
    nodo *ant; // Puntero al anterior
};

class ListaDoble
{
private:
    nodo *pInicio;

public:
    ListaDoble();
    void insInicio(void);
    void insFinal(void);
    void insertar(void); // Menu secundario para insertar antes/despues
    void insDespues(int, int);
    void insAntes(int, int);
    void eliminar(void);
    void mostrarLista(void);
    void mostrarLista(nodo *);
    void mostrarMenor(void);
    void mostrarMayor(void);
    void mostrarPromedio(void);
    void menu(void);
};

ListaDoble::ListaDoble()
{
    pInicio = NULL;
}

void ListaDoble::insInicio(void)
{
    nodo *nuevo;
    char resp;
    int dato;

    do
    {
        cout << "Desea ingresar un dato al inicio (s/n)? ";
        cin >> resp;
        if (resp == 's')
        {
            cout << "Digite el dato: ";
            cin >> dato;
            nuevo = new nodo;
            nuevo->dato = dato;
            nuevo->sig = pInicio;
            nuevo->ant = NULL;

            if (pInicio != NULL)
                pInicio->ant = nuevo; // Importante: actualizar el anterior del ex-inicio

            pInicio = nuevo;
        }
    } while (resp == 's');
}

void ListaDoble::insFinal(void)
{
    nodo *nuevo;
    char resp;
    int dato;

    do
    {
        cout << "Desea ingresar un dato al final (s/n)? ";
        cin >> resp;
        if (resp == 's')
        {
            cout << "Digite el dato: ";
            cin >> dato;
            nuevo = new nodo;
            nuevo->dato = dato;
            nuevo->sig = NULL; // Al ser el final, siguiente es NULL

            if (pInicio == NULL)
            {
                nuevo->ant = NULL;
                pInicio = nuevo;
            }
            else
            {
                nodo *p = pInicio;
                // Optimizacion: Solo necesitamos llegar al ultimo nodo
                while (p->sig != NULL)
                {
                    p = p->sig;
                }
                p->sig = nuevo;
                nuevo->ant = p; // Conectar el nuevo con el ultimo
            }
        }
    } while (resp == 's');
}

void ListaDoble::insertar(void)
{
    char resp;
    int dato, datoRef, opcion;

    do
    {
        cout << "Desea ingresar un dato especifico (s/n)? ";
        cin >> resp;
        if (resp == 's')
        {
            cout << "1. Insertar Antes\n2. Insertar Despues\nElija: ";
            cin >> opcion;

            cout << "Digite el dato a insertar: ";
            cin >> dato;
            cout << "Digite el dato de referencia: ";
            cin >> datoRef;

            if (opcion == 1)
                insAntes(dato, datoRef);
            else
                insDespues(dato, datoRef);
        }
    } while (resp == 's');
}

void ListaDoble::insDespues(int dato, int datoRef)
{
    nodo *nuevo = new nodo;
    nuevo->dato = dato;

    if (pInicio == NULL)
    {
        pInicio = nuevo;
        nuevo->ant = nuevo->sig = NULL;
        return;
    }

    nodo *s = pInicio;
    while (s->sig != NULL && s->dato != datoRef)
        s = s->sig;

    // Si encontramos la referencia o llegamos al final
    nuevo->sig = s->sig;
    nuevo->ant = s;

    if (s->sig != NULL) // Si no estamos en el ultimo nodo
        s->sig->ant = nuevo;

    s->sig = nuevo;
}

void ListaDoble::insAntes(int dato, int datoRef)
{
    nodo *nuevo = new nodo;
    nuevo->dato = dato;

    if (pInicio == NULL)
    {
        pInicio = nuevo;
        nuevo->ant = nuevo->sig = NULL;
        return;
    }

    nodo *s = pInicio;
    while (s->sig != NULL && s->dato != datoRef)
        s = s->sig;

    // Si encontramos el dato de referencia
    if (s->dato == datoRef)
    {
        nuevo->sig = s;
        nuevo->ant = s->ant;

        if (s->ant != NULL)
            s->ant->sig = nuevo;
        else
            pInicio = nuevo; // Si insertamos antes del primero, actualizamos pInicio

        s->ant = nuevo;
    }
    else
    {
        // Si no se encontro, por defecto su codigo lo ponia al final
        cout << "Dato referencia no encontrado, insertando al final..." << endl;
        s->sig = nuevo;
        nuevo->ant = s;
        nuevo->sig = NULL;
    }
}

void ListaDoble::eliminar(void)
{
    char resp;
    int dato;
    do
    {
        cout << "Desea eliminar un dato (s/n)? ";
        cin >> resp;
        if (resp == 's')
        {
            cout << "Digite el dato: ";
            cin >> dato;

            if (pInicio == NULL)
            {
                cout << "La lista esta vacia." << endl;
                continue;
            }

            nodo *p = pInicio;
            while (p != NULL && p->dato != dato)
            {
                p = p->sig;
            }

            if (p == NULL)
            {
                cout << "El dato no se encuentra en la lista" << endl;
            }
            else
            {
                if (p->ant != NULL)
                {
                    p->ant->sig = p->sig;
                }
                else
                {
                    pInicio = p->sig; 
                }

                if (p->sig != NULL)
                {
                    p->sig->ant = p->ant;
                }

                delete p;
                cout << "Dato eliminado." << endl;
            }
        }
    } while (resp == 's');
}

void ListaDoble::mostrarMayor(void)
{
    if (pInicio == NULL)
    {
        cout << "La lista esta vacia." << endl;
        return;
    }
    nodo *p = pInicio;
    int mayor = p->dato;
    while (p != NULL)
    {
        if (p->dato > mayor)
            mayor = p->dato;
        p = p->sig;
    }
    cout << "El mayor valor es: " << mayor << endl;
}

void ListaDoble::mostrarMenor(void)
{
    if (pInicio == NULL)
    {
        cout << "La lista esta vacia." << endl;
        return;
    }
    nodo *p = pInicio;
    int menor = p->dato;
    while (p != NULL)
    {
        if (p->dato < menor)
            menor = p->dato;
        p = p->sig;
    }
    cout << "El menor valor es: " << menor << endl;
}

void ListaDoble::mostrarPromedio(void)
{
    if (pInicio == NULL)
    {
        cout << "La lista esta vacia." << endl;
        return;
    }
    nodo *p = pInicio;
    int suma = 0;
    int cantidad = 0;
    while (p != NULL)
    {
        suma += p->dato;
        cantidad++;
        p = p->sig;
    }
    cout << "El promedio es: " << (float)suma / cantidad << endl;
}

void ListaDoble::mostrarLista(void)
{
    if (pInicio == NULL)
    {
        cout << "Lista vacia." << endl;
        return;
    }

    nodo *s = pInicio;
    cout << "Recorrido Inicio -> Fin: ";
    while (s->sig != NULL)
    {
        cout << s->dato << "  ";
        s = s->sig;
    }
    cout << s->dato << "  " << endl; 
    cout << "Recorrido Fin -> Inicio: ";
    while (s != NULL)
    {
        cout << s->dato << "  ";
        s = s->ant;
    }
    cout << endl;
}

void ListaDoble::mostrarLista(nodo *p)
{
    if (p != NULL)
    {
        cout << p->dato << "  ";
        mostrarLista(p->sig);
        cout << p->dato << "  ";
    }
    else
        cout << endl;
}

void ListaDoble::menu(void)
{
    cout << endl;

    int opcion;
    do
    {
        cout << "\n--- MENU LISTA DOBLE ---" << endl;
        cout << "1) Insertar al inicio." << endl
             << "2) Mostrar la lista (ida y vuelta)." << endl
             << "3) Mostrar recursivamente (espejo)." << endl
             << "4) Mostrar la mayor temperatura." << endl
             << "5) Promedio de las temperaturas." << endl
             << "6) Mostrar la menor temperatura." << endl
             << "7) Insertar al final." << endl
             << "8) Insertar especifico (Antes/Despues)." << endl
             << "9) Eliminar elementos." << endl
             << "10) Salir." << endl
             << "Digite su opcion: ";
        cin >> opcion;
        switch (opcion)
        {
        case 1:
            insInicio();
            break;
        case 2:
            mostrarLista();
            break;
        case 3:
            mostrarLista(pInicio);
            break;
        case 4:
            mostrarMayor();
            break;
        case 5:
            mostrarPromedio();
            break;
        case 6:
            mostrarMenor();
            break;
        case 7:
            insFinal();
            break;
        case 8:
            insertar();
            break;
        case 9:
            eliminar();
            break;
        }
    } while (opcion != 10);
}

int main(void)
{
    cout << endl;
    cout << "ADMINISTRACION DE UNA LISTA DOBLE" << endl
         << endl;

    ListaDoble miLista;
    miLista.menu();

    cout << endl;
    return 0;
}