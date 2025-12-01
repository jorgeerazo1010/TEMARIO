#include <iostream>
#include <map>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

void registrarUsuarios(map<string, vector<string>> &redSocial, vector<string> &usuarios) {
    int n;
    cout << "Ingrese el numero de usuarios a registrar: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        string nombre;
        cout << "Usuario " << i + 1 << ": ";
        cin >> nombre;
        usuarios.push_back(nombre);
        redSocial[nombre] = {}; // Inicializa la lista de amigos vacía
    }
}

void registrarAmistades(map<string, vector<string>> &redSocial) {
    int n;
    cout << "Ingrese el numero de amistades a registrar: ";
    cin >> n;

    cout << "Ingrese las amistades (usuario1 usuario2):" << endl;
    for (int i = 0; i < n; i++) {
        string a, b;
        cin >> a >> b;
        // Agrega la relación de amistad en ambos sentidos
        redSocial[a].push_back(b);
        redSocial[b].push_back(a);
    }
}

void mostrarRed(map<string, vector<string>> &redSocial) {
    cout << " RED SOCIAL COMPLETA ";
    for (auto &par : redSocial) {
        cout << par.first << " tiene como amigos: ";
        if (par.second.empty()) {
            cout << "ninguno";
        } else {
            for (string conexion : par.second) {
                cout << conexion << " ";
            }
        }
        cout << endl;
    }
}

void mostrarConexionesDeUnUsuario(map<string, vector<string>> &redSocial) {
    string nombre;
    cout << "Ingrese el nombre del usuario para ver sus amigos: ";
    cin >> nombre;

    if (redSocial.find(nombre) != redSocial.end()) {
        cout << nombre << " tiene como amigos: ";
        if (redSocial[nombre].empty()) {
            cout << "ninguno" << endl;
        } else {
            for (string amigo : redSocial[nombre]) {
                cout << amigo << " ";
            }
            cout << endl;
        }
    } else {
        cout << "El usuario no existe en la red." << endl;
    }
}

int main() {
    map<string, vector<string>> redSocial;
    vector<string> usuarios;

    registrarUsuarios(redSocial, usuarios);
    registrarAmistades(redSocial);
    mostrarRed(redSocial);
    mostrarConexionesDeUnUsuario(redSocial);

    return 0;
}
