/*
1. map - Contar frecuencia de palabras (ordenadas alfabéticamente)
Dado unt exto, imprime cuántas veces aparece cada palabra, ordenadas alfabéticamente.
*/
#include <iostream>
#include <map>
#include <sstream>
using namespace std;

int main()
{
    string text = "hola como estan hola";
    map<string, int> frecuencia;

    string palabra;
    stringstream ss(text); //"hola | como | estan | hola"

    while (ss >> palabra)
    {
        frecuencia[palabra]++;
    }

    for (auto &par : frecuencia)
    {
        cout << par.first << ": " << par.second << endl;
    }
}