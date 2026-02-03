#include <iostream>

using namespace std;

// 1) Estructura del nodo (Requisito obligatorio)
struct Nodo {
    int id;             // Identificador único
    string nombre;      // Nombre del paquete
    float peso;         // Peso del paquete
    Nodo* sig;          // Puntero al siguiente nodo
    Nodo* ant;          // Puntero al nodo anterior
};

// Clase para manejar la Lista Doblemente Enlazada
class ListaPaquetes {
private:
    Nodo* head; // Puntero al inicio
    Nodo* tail; // Puntero al final

    // Función auxiliar privada para verificar si un ID existe
    // Retorna true si existe, false si no.
    bool existeId(int id) {
        Nodo* actual = head;
        while (actual != nullptr) {
            if (actual->id == id) {
                return true;
            }
            actual = actual->sig;
        }
        return false;
    }

public:
    // Constructor: Inicializa la lista vacía
    ListaPaquetes() {
        head = nullptr;
        tail = nullptr;
    }

    // Destructor: Llama a liberarLista para limpiar memoria al cerrar
    ~ListaPaquetes() {
        liberarLista();
    }

    // 4) Función obligatoria: liberarLista
    void liberarLista() {
        Nodo* actual = head;
        while (actual != nullptr) {
            Nodo* aBorrar = actual;
            actual = actual->sig;
            delete aBorrar; // Liberar memoria
        }
        head = nullptr;
        tail = nullptr;
        cout << "Memoria liberada correctamente." << endl;
    }

    // 4) Función obligatoria: insertarInicio
    void insertarInicio(int id, string nombre, float peso) {
        // 5) Validación: No permitir ID repetido
        if (existeId(id)) {
            cout << "Error: El ID " << id << " ya existe en la lista." << endl;
            return;
        }

        Nodo* nuevo = new Nodo();
        nuevo->id = id;
        nuevo->nombre = nombre;
        nuevo->peso = peso;
        nuevo->ant = nullptr;
        nuevo->sig = nullptr;

        if (head == nullptr) { // Caso: Lista vacía
            head = nuevo;
            tail = nuevo;
        } else { // Caso: Lista con elementos
            nuevo->sig = head;
            head->ant = nuevo;
            head = nuevo;
        }
        cout << "Paquete insertado al inicio correctamente." << endl;
    }

    // 4) Función obligatoria: insertarFinal
    void insertarFinal(int id, string nombre, float peso) {
        // 5) Validación: No permitir ID repetido
        if (existeId(id)) {
            cout << "Error: El ID " << id << " ya existe en la lista." << endl;
            return;
        }

        Nodo* nuevo = new Nodo();
        nuevo->id = id;
        nuevo->nombre = nombre;
        nuevo->peso = peso;
        nuevo->ant = nullptr;
        nuevo->sig = nullptr;

        if (head == nullptr) { // Caso: Lista vacía
            head = nuevo;
            tail = nuevo;
        } else { // Caso: Lista con elementos
            tail->sig = nuevo;
            nuevo->ant = tail;
            tail = nuevo;
        }
        cout << "Paquete insertado al final correctamente." << endl;
    }

    // 4) Función obligatoria: mostrarAdelante (head a tail)
    void mostrarAdelante() {
        if (head == nullptr) {
            cout << "La lista esta vacia." << endl;
            return;
        }

        Nodo* actual = head;
        cout << "\n--- Listado de Paquetes (Inicio -> Fin) ---" << endl;
        while (actual != nullptr) {
            cout << "ID: " << actual->id 
                 << " | Nombre: " << actual->nombre 
                 << " | Peso: " << actual->peso << endl;
            actual = actual->sig;
        }
        cout << "-------------------------------------------" << endl;
    }

    // 4) Función obligatoria: mostrarAtras (tail a head)
    void mostrarAtras() {
        if (tail == nullptr) { // O head == nullptr
            cout << "La lista esta vacia." << endl;
            return;
        }

        Nodo* actual = tail;
        cout << "\n--- Listado de Paquetes (Fin -> Inicio) ---" << endl;
        while (actual != nullptr) {
            cout << "ID: " << actual->id 
                 << " | Nombre: " << actual->nombre 
                 << " | Peso: " << actual->peso << endl;
            actual = actual->ant;
        }
        cout << "-------------------------------------------" << endl;
    }

    // 4) Función obligatoria: buscarPorId
    void buscarPorId(int id) {
        if (head == nullptr) {
            cout << "La lista esta vacia." << endl;
            return;
        }

        Nodo* actual = head;
        bool encontrado = false;
        while (actual != nullptr) {
            if (actual->id == id) {
                cout << "\n[!] Paquete Encontrado:" << endl;
                cout << "ID: " << actual->id << endl;
                cout << "Nombre: " << actual->nombre << endl;
                cout << "Peso: " << actual->peso << endl;
                encontrado = true;
                break;
            }
            actual = actual->sig;
        }

        if (!encontrado) {
            cout << "Paquete con ID " << id << " no encontrado." << endl;
        }
    }

    // 4) Función obligatoria: eliminarPorId
    void eliminarPorId(int id) {
        if (head == nullptr) {
            cout << "La lista esta vacia, no se puede eliminar." << endl;
            return;
        }

        Nodo* actual = head;
        bool encontrado = false;

        while (actual != nullptr) {
            if (actual->id == id) {
                encontrado = true;
                
                // Caso 1: Único nodo en la lista
                if (actual == head && actual == tail) {
                    head = nullptr;
                    tail = nullptr;
                }
                // Caso 2: Eliminar Head (Inicio)
                else if (actual == head) {
                    head = head->sig;
                    head->ant = nullptr;
                }
                // Caso 3: Eliminar Tail (Final)
                else if (actual == tail) {
                    tail = tail->ant;
                    tail->sig = nullptr;
                }
                // Caso 4: Eliminar en medio
                else {
                    actual->ant->sig = actual->sig;
                    actual->sig->ant = actual->ant;
                }

                delete actual; // Liberar memoria
                cout << "Paquete con ID " << id << " eliminado correctamente." << endl;
                break;
            }
            actual = actual->sig;
        }

        if (!encontrado) {
            cout << "Error: No se encontro el ID " << id << " para eliminar." << endl;
        }
    }

    // Opcion 7: Mostrar cantidad de paquetes
    void contarPaquetes() {
        int contador = 0;
        Nodo* actual = head;
        while (actual != nullptr) {
            contador++;
            actual = actual->sig;
        }
        cout << "Cantidad total de paquetes: " << contador << endl;
    }
};

// Función para limpiar el buffer de entrada (útil al mezclar cin >> y getline)
void limpiarBuffer() {
    cin.clear();
    // Ignora caracteres hasta encontrar un salto de línea
    while (cin.get() != '\n') {
        continue;
    }
}

int main() {
    ListaPaquetes lista;
    int opcion;
    int id;
    string nombre;
    float peso;

    do {
        // 3) Menú por consola
        cout << "\n=== GESTION DE PAQUETES (LISTA DOBLE) ===" << endl;
        cout << "1. Insertar paquete al final" << endl;
        cout << "2. Insertar paquete al inicio" << endl;
        cout << "3. Mostrar lista adelante (head -> tail)" << endl;
        cout << "4. Mostrar lista atras (tail -> head)" << endl;
        cout << "5. Buscar paquete por ID" << endl;
        cout << "6. Eliminar paquete por ID" << endl;
        cout << "7. Mostrar cantidad de paquetes" << endl;
        cout << "8. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: // Insertar Final
                cout << "Ingrese ID (numero unico): ";
                cin >> id;
                cout << "Ingrese Nombre: ";
                limpiarBuffer(); // Necesario para leer string con espacios
                getline(cin, nombre);
                cout << "Ingrese Peso: ";
                cin >> peso;
                lista.insertarFinal(id, nombre, peso);
                break;

            case 2: // Insertar Inicio
                cout << "Ingrese ID (numero unico): ";
                cin >> id;
                cout << "Ingrese Nombre: ";
                limpiarBuffer();
                getline(cin, nombre);
                cout << "Ingrese Peso: ";
                cin >> peso;
                lista.insertarInicio(id, nombre, peso);
                break;

            case 3: // Mostrar Adelante
                lista.mostrarAdelante();
                break;

            case 4: // Mostrar Atras
                lista.mostrarAtras();
                break;

            case 5: // Buscar
                cout << "Ingrese ID a buscar: ";
                cin >> id;
                lista.buscarPorId(id);
                break;

            case 6: // Eliminar
                cout << "Ingrese ID a eliminar: ";
                cin >> id;
                lista.eliminarPorId(id);
                break;

            case 7: // Contar
                lista.contarPaquetes();
                break;

            case 8: // Salir
                cout << "Saliendo del programa..." << endl;
                break;

            default:
                cout << "Opcion invalida. Intente de nuevo." << endl;
        }

    } while (opcion != 8);

    return 0;
}