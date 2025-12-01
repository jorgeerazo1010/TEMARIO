#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

// Insertar nombre y edad
void insertar(unordered_map<string, int> &tablaHash, const string &nombre, int edad)
{
    auto resultado = tablaHash.insert({nombre, edad});

    if (resultado.second)
        cout << "Se agregó correctamente." << endl;
    else
        cout << "El elemento ya existía. No se insertó." << endl;
}

// Eliminar por nombre
void eliminarElemento(unordered_map<string, int> &tablaHash, const string &nombre)
{
    if (tablaHash.erase(nombre))
        cout << "Se eliminó correctamente." << endl;
    else
        cout << "El elemento no existe." << endl;
}

// Buscar por nombre
void buscar(unordered_map<string, int> &tablaHash, const string &nombre)
{
    if (tablaHash.find(nombre) != tablaHash.end())
        cout << "El elemento existe. Edad: " << tablaHash[nombre] << endl;
    else
        cout << "El elemento no existe." << endl;
}

// Mostrar todos los elementos de la tabla hash
void mostrarDatos(unordered_map<string, int> &tablaHash)
{
    if (tablaHash.empty())
    {
        cout << "No hay elementos." << endl;
        return;
    }

    cout << "\n--- Datos almacenados ---\n";
    for (const auto &par : tablaHash)
    {
        cout << par.first << " - Edad: " << par.second << endl;
    }
}

// Limpiar toda la tabla
void limpiar(unordered_map<string, int> &tablaHash)
{
    tablaHash.clear();
    cout << "Tabla limpiada." << endl;
}

int main()
{
    unordered_map<string, int> edades;

    // Insertar elementos
    insertar(edades, "Ana", 25);
    insertar(edades, "Luis", 30);
    insertar(edades, "Pepe", 20);
    insertar(edades, "Marta", 20);

    // Mostrar todo
    mostrarDatos(edades);

    // Buscar
    buscar(edades, "Marta");

    // Modificar (operator[] crea o sobrescribe)
    edades["Marta"] = 26;
    edades["Jose"] = 28; // Se crea automáticamente

    // Mostrar otra vez
    mostrarDatos(edades);

    // Eliminar
    eliminarElemento(edades, "Pepe");

    // Limpiar toda la tabla
    limpiar(edades);

    return 0;
}
