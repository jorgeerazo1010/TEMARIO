/*
EJERCICIO: Registro de cursos, estudiantes y asignacion usando map y set
*/

#include <iostream>
#include <map>
#include <set>
#include <string>
using namespace std;

struct Estudiante
{
    string nombre;
    int edad;
};

int main()
{
    // Map de estudiantes
    map<int, Estudiante> infoEstudiante;

    infoEstudiante[100] = {"Pepe", 25};
    infoEstudiante[101] = {"Juan Perez", 20};
    infoEstudiante[102] = {"Maria Lopez", 22};
    infoEstudiante[103] = {"Carlos Gomez", 21};
    // Map de cursos
    map<string, set<int>> cursos;
    cursos["Matematicas"].insert(100);
    cursos["Matematicas"].insert(101);
    cursos["Matematicas"].insert(102);
    cursos["Matematicas"].insert(103);

    cursos["Fisica"].insert(102);
    cursos["Fisica"].insert(103);
    // Set ignora al repetido
    cursos["Fisica"].insert(103);

    // Mostrar los cursos
    cout << "Lista de cursos y estudiantes (ids) " << endl;
    for (auto &curso : cursos)
    {
        cout << curso.first << ": ";
        for (int id : curso.second)
        {
            cout << id << " ";
        }
        cout << endl;
    }

    for (int id : cursos["Matematicas"])
    {
        cout << id << " -> " << infoEstudiante[id].nombre << " " << infoEstudiante[id].edad << endl;
        cout << endl;
    }
    return 0;
}