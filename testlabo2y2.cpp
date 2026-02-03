#include <iostream>
#include <string>
using namespace std;

class Estudiante
{
public:
    string nombre;
    float nota;

    Estudiante(string n, float cal) : nombre(n), nota(cal) {}

    void mostrar()
    {
        cout << nombre << " - Nota: " << nota << endl;
    }
}; 

struct Nodo
{
    Estudiante *est;
    Nodo *sig;

    Nodo(Estudiante *e) : est(e), sig(nullptr) {}
};

class Lista
{
private:
    Nodo *inicio;

    float sumarNotas(Nodo *n, int &cant)
    {
        if (!n) return 0.0f;
        cant++;
        return n->est->nota + sumarNotas(n->sig, cant);
    }

public:
    Lista() : inicio(nullptr) {}

    void agregar(string nombre, float nota)
    {
        Nodo *nuevo = new Nodo(new Estudiante(nombre, nota));

        if (!inicio)
        {
            inicio = nuevo;
        }
        else
        {
            Nodo *temp = inicio;
            while (temp->sig)
                temp = temp->sig;
            temp->sig = nuevo;
        }
    }

    void mostrarTodos()
    {
        cout << "\n--- Estudiantes ---" << endl;
        Nodo *temp = inicio;
        while (temp)
        {
            temp->est->mostrar();
            temp = temp->sig;
        }
    }

    float calcularPromedioRecursivo()
    {
        int cant = 0;
        float suma = sumarNotas(inicio, cant);
        return cant ? suma / cant : 0.0f;
    }

    ~Lista()
    {
        Nodo *temp = inicio;
        while (temp)
        {
            Nodo *aux = temp;
            temp = temp->sig;
            delete aux->est;
            delete aux;
        }
    }
};

int main()
{
    Lista lista;

    lista.agregar("Juan", 85.5f);
    lista.agregar("Maria", 92.0f);
    lista.agregar("Pedro", 78.5f);
    lista.agregar("Ana", 88.0f);

    lista.mostrarTodos();

    cout << "\nPromedio: " << lista.calcularPromedio() << endl;

    return 0;
}
