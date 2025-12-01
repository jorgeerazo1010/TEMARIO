#include <iostream>
#include <map>
#include <string>

using namespace std;

struct Orden {
    string codigo;
    string nombre;
    double precio;
};

void agregarOrden(map<string, Orden> &ordenes) {
    Orden nueva;

    cout << "Ingrese el codigo de la orden: ";
    cin >> nueva.codigo;

    if (ordenes.find(nueva.codigo) != ordenes.end()) {
        cout << "La orden ya existe" << endl;
        return;
    }

    cout << "Ingrese nombre del proveedor: ";
    cin.ignore(); 
    getline(cin, nueva.nombre);

    if (nueva.nombre.empty()) {
        cout << "El nombre del proveedor no puede estar vacio" << endl;
        return;
    }

    cout << "Ingrese el monto total: ";
    cin >> nueva.precio;

    if (nueva.precio <= 0) {
        cout << "El precio debe ser mayor que 0." << endl;
        return;
    }

    ordenes[nueva.codigo] = nueva;
    cout << "Orden registrada correctamente" << endl;
}

void mostrarOrdenes(const map<string, Orden> &ordenes) {
    if (ordenes.empty()) {
        cout << "No hay ordenes registradas" << endl;
        return;
    }

    cout << "\n Ordenes Registradas \n";
    for (const auto &par : ordenes) {
        cout << "Codigo: " << par.second.codigo << endl;
        cout << "Nombre del proveedor: " << par.second.nombre << endl;
        cout << "Precio: $" << par.second.precio << endl;
    }
}

void buscarOrden(const map<string, Orden> &ordenes) {
    string codigo;
    cout << "Ingrese el numero del codigo a buscar: ";
    getline(cin >> ws, codigo); 

    auto it = ordenes.find(codigo);
    if (it != ordenes.end()) {
        const Orden &p = it->second;
        cout << "Producto encontrado:\n";
        cout << "Codigo: " << p.codigo << "\n";
        cout << "Nombre: " << p.nombre << "\n";
        cout << "Precio: $" << p.precio << "\n";
    } else {
        cout << "No se encontro el producto.\n";
    }
}

void eliminarOrden(map<string, Orden> &ordenes) {
    string codigo;
    cout << "Ingrese el numero del codigo a eliminar: ";
    getline(cin >> ws, codigo);

    auto it = ordenes.find(codigo);
    if (it != ordenes.end()) {
        ordenes.erase(it);
        cout << "Orden eliminada.\n";
    } else {
        cout << "No existe una orden registrada con este codigo.\n";
    }
}

int main() {
    map<string, Orden> ordenes;
    int opcion;

    do {
        cout << "\n Sistema de Ordenes de Compra \n";
        cout << "1. Agregar Orden\n";
        cout << "2. Buscar Orden\n";
        cout << "3. Eliminar Orden\n";
        cout << "4. Mostrar Ordenes\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore(); 

        switch (opcion) {
            case 1:
                agregarOrden(ordenes);
                break;
            case 2:
                buscarOrden(ordenes);
                break;
            case 3:
                eliminarOrden(ordenes);
                break;
            case 4:
                mostrarOrdenes(ordenes);
                break;
            case 5:
                cout << "Saliendo del programa..." << endl;
                break;
            default:
                cout << "Opcion invalida. Intente de nuevo." << endl;
                break;
        }
    } while (opcion != 5);

    return 0;
}