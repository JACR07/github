#include <iostream>
using namespace std;

struct Habitacion {
    int numEnemigos;
    Habitacion* siguiente;
};

//LIFO, Last In,First Out

bool estaVacia(Habitacion* habitacion){
    if(habitacion == nullptr) {
        cout << "No hay habitaciones, esta vacio!!!" << endl;
        return true;
    }
}

void push(Habitacion *habitacion)