#include <iostream>

using namespace std;

struct nodo
{
    int dato;
    nodo *sig;
};

class listaDoble
{
private:
    nodo *pInicio int n;
    datosTemp temp[50];

public:
    void AdminTemp(int);
    void LlenarArreglo(void);
    void llenarArreglo(int);
    void mostrarTemperatura(void);
    void mostrarMenor(void);
    void mostrarMayor(void);
    void mostrarPromedio(void);
    float sumarTemperatura(int 1);
    void insInicio(void);
    void insFinal(void);
    void mostrarLista(nodo *p);
    void mostrarlista(void);
    void menu(void);
};

listaDoble::ListaSimple()
{
    pInicio = NULL;
};

void ListaDoble::insInicio(void)
{
    nodo *nuevo;
    char resp;

    do
    {
        cout << "Desea ingresar un dato (s/n)? ";
        cin >> resp;
        if (resp == 's')
        {
            cout << "Digite el dato: ";
            cin >> dato;
            nuevo = new nodo;
            nuevo->dato = dato;
            nuevo->sig = pInicio; //esta parte es la nueva
            nuevo->ant = NULL;
            if(pInicio != NULL)
                pInicio->ant = nuevo;
            pInicio = nuevo;
        }
    } while (resp == 's');
}

void ListaDoble::mostrarLista(void)
{
    nodo *s1 = pInicio;
    nodo *s2 = NULL;
    while(s1 != NULL){
        cout << s1->dato <<" ";
        s1 = s1->sig;
    }
    cout << endl;
    while(s2 != NULL){
        cout << s2->dato <<" ";
        s2 = s2->ant;
    }
}

void ListaSimple::insFinal(void)
{
    char resp;
    int dato;

    do
    {
        cout << "Desea ingresar un dato (s/n)? ";
        cin >> resp;
        if (resp == 's')
        {
            cout << "Digite el dato: ";
            cin >> dato;
            cin >> resp;
            nuevo = new nodo;
            nuevo->dato = dato;
            nodo *p = pInicio, *q = NULL;
            if (p != NULL)
            {
                while (p != NULL)
                {
                    p = p->sig;
                    q = p;
                }
                q = nuevo
                        q->sig = NULL;
                else
                {
                    pInicio = nuevo;
                    nuevo->sig = NULL;
                }
            }
        }
        while (resp == 's')
            ;
    }

    void ListaSimple::menu(void)
    {
        cout << endl;
        cout << "Las opciones del menu son:" << endl;

        int opcion;
        do
        {
            cout << "1) insertar al inicio" << endl;
            cout << "2) Mostrar la lista" << endl;
            cout << "3) Mostrar la menor Temperatura" << endl;
            cout << "4) Mostrar la Myor Temperatura" << endl;
            cout << "5) promedio de las temperaturas registradas" << endl;
            cout << "6) Insertar al final" << endl;
            cout << "7) Salir" << endl;
            cin >> opcion;
            switch (opcion)
            {
            case 1:
                insInicio();
                break;
            case 2:
                mostrarLista(pInicio);
                break;
            case 3:
                mostrarMenor();
                break;
            case 4:
                mostrarMayor();
                break;
            case 5:
                mostrarPromedio();
                break;
            case 6:
                insFinal();
                break;
            default:
                break;
            }
        }
    }
    AdminTemp::AdminTemp(int n)
    {
        if (n > 50)
        {
            cout << "Tamano del arreglo excedido." << endl;
            << "Pruebe con otro valor de n" << endl;
            exit(EXIT_FAILURE);
        }
    }

    int main(void)
    {
        cout << "ADMINISTRACION DE UNA LISTA LINEAL SIMPLE" << endl
             << endl;
        int n;

        Listasimple miLista;
        miLista.menu();

        cout << endl;
        return 0;
    }