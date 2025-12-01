/*
3. unordered_set - Encontrar
Dado un arreglo, encuentra */

#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

int main()
{
    vector<int> numeros = {5, 3, 5, 1, 8, 3, 2};
    unordered_set<int> recorridos;

    for (int n : numeros)
    {
        
        if (recorridos.count(n))
        {
            cout << "Primer duplicado " << n << endl;
            return 0;
        }

        recorridos.insert(n);
    }

    cout << "No hay duplicados" << endl;

}