#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <string>

using namespace std;

struct Jugador
{
    int id;
    string nombre;
    int nivel;
    string clase;
    int poder;

    bool operator<(const Jugador &otro) const
    {
        return id < otro.id;
    }
};

void guardarJugador(set<Jugador> &jugadores, map<string, set<int>> &jugadoresPorClase, unordered_map<int, Jugador> &jugadoresPorId)
{
    Jugador nuevoJugador;
    cout << "Ingrese ID del jugador: ";
    cin >> nuevoJugador.id;
    cin.ignore();
    cout << "Ingrese nombre del jugador: ";
    getline(cin >> ws, nuevoJugador.nombre);
    cout << "Ingrese nivel del jugador: ";
    cin >> nuevoJugador.nivel;
    cin.ignore();
    cout << "Ingrese clase del jugador: ";
    getline(cin >> ws, nuevoJugador.clase);
    cout << "Ingrese poder del jugador: ";
    cin >> nuevoJugador.poder;

    auto resultado = jugadores.insert(nuevoJugador);

    if (resultado.second)
    {
        jugadoresPorClase[nuevoJugador.clase].insert(nuevoJugador.id);

        jugadoresPorId[nuevoJugador.id] = nuevoJugador;

        cout << "Jugador guardado con exito." << endl
             << endl;
    }
    else
    {
        cout << "Error: Ya existe un jugador con el ID " << nuevoJugador.id << endl;
        cout << endl;
    }
}

void mostrarJugadoresPorClase(const map<string, set<int>> &jugadoresPorClase)
{
    cout << "Jugadores por clase: " << endl;
    if (jugadoresPorClase.empty())
    {
        cout << "No hay jugadores clasificados." << endl;
    }
    for (const auto &par : jugadoresPorClase)
    {
        cout << "Clase: " << par.first << " -> IDs: ";
        for (int id : par.second)
        {
            cout << id << " ";
        }
        cout << endl;
    }
    cout << endl;
}

void buscarJugadorPorId(const unordered_map<int, Jugador> &jugadoresPorId)
{
    int idBuscado;
    cout << "Ingrese el ID del jugador a buscar: " << endl;
    cin >> idBuscado;

    auto it = jugadoresPorId.find(idBuscado);
    if (it != jugadoresPorId.end())
    {
        const Jugador &j = it->second;
        cout << "Jugador encontrado: " << endl;
        cout << "  ID: " << j.id << ", Nombre: " << j.nombre << ", Nivel: " << j.nivel << ", Clase: " << j.clase << ", Poder: " << j.poder << endl;
    }
    else
    {
        cout << "No se encontro ningun jugador con el ID " << idBuscado << endl;
    }
    cout << endl;
}

void analizarNiveles(const set<Jugador> &jugadores)
{
    if (jugadores.empty())
    {
        cout << "\nNo hay jugadores para analizar." << endl
             << endl;
        return;
    }

    vector<int> niveles;
    for (const auto &j : jugadores)
    {
        niveles.push_back(j.nivel);
    }
    sort(niveles.begin(), niveles.end());

    cout << " Analisis de Niveles " << endl;
    cout << "Niveles ordenados: ";
    for (int nivel : niveles)
    {
        cout << nivel << " ";
    }
    cout << endl;

    int nivelBuscado;
    cout << "Ingrese un nivel para buscar: ";
    cin >> nivelBuscado;
    if (binary_search(niveles.begin(), niveles.end(), nivelBuscado))
    {
        cout << "El nivel " << nivelBuscado << " SI existe en la lista." << endl;
    }
    else
    {
        cout << "El nivel " << nivelBuscado << " NO existe en la lista." << endl;
    }
    cout << endl;
}

void filtrarPorPoder(const set<Jugador> &jugadores)
{
    int poderMinimo;
    cout << "\nIngrese el valor de poder minimo para filtrar: ";
    cin >> poderMinimo;
    cout << " Jugadores con poder > " << poderMinimo << endl;
    bool encontrados = false;
    for (const auto &j : jugadores)
    {
        if (j.poder > poderMinimo)
        {
            cout << "  ID: " << j.id << ", Nombre: " << j.nombre << ", Poder: " << j.poder << endl;
            encontrados = true;
        }
    }
    if (!encontrados)
    {
        cout << "No se encontraron jugadores que cumplan el nivel minimo filtrado." << endl;
    }
    cout << endl;
}

void mostrarTop3(const set<Jugador> &jugadores)
{
    vector<Jugador> jugadoresVec(jugadores.begin(), jugadores.end());

    sort(jugadoresVec.begin(), jugadoresVec.end(), [](const Jugador &a, const Jugador &b)
         { return a.poder > b.poder; });

    cout << " Top 3 Jugadores mas Fuertes " << endl;
    int count = 0;
    for (const auto &j : jugadoresVec)
    {
        if (count < 3)
        {
            cout << count + 1 << ". " << j.nombre << " (Poder: " << j.poder << ")" << endl;
            count++;
        }
        else
        {
            break;
        }
    }
    cout << endl;
}

int main()
{
    set<Jugador> jugadores;
    map<string, set<int>> jugadoresPorClase;
    unordered_map<int, Jugador> jugadoresPorId;

    int opcion = 0;

    while (true)
    {
        cout << " MENU " << endl;
        cout << "1. Agregar un nuevo jugador" << endl;
        cout << "2. Mostrar jugadores por clase" << endl;
        cout << "3. Buscar jugador por ID (acceso rapido)" << endl;
        cout << "4. Analizar niveles de jugadores" << endl;
        cout << "5. Filtrar jugadores por poder" << endl;
        cout << "6. Mostrar Top 3 jugadores mas fuertes" << endl;
        cout << "7. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion)
        {
        case 1:
            guardarJugador(jugadores, jugadoresPorClase, jugadoresPorId);
            break;
        case 2:
            mostrarJugadoresPorClase(jugadoresPorClase);
            break;
        case 3:
            buscarJugadorPorId(jugadoresPorId);
            break;
        case 4:
            analizarNiveles(jugadores);
            break;
        case 5:
            filtrarPorPoder(jugadores);
            break;
        case 6:
            mostrarTop3(jugadores);
            break;
        case 7:
            cout << "Saliendo del programa..." << endl;
            return 0;
        default:
            cout << "Opcion no valida. Por favor, intente de nuevo." << endl;
        }
    }

    return 0;
}