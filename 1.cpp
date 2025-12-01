/*
2. set - Eliminar duplicados y ordenar números
Dada una lista de enteros, eliminar duplicados y mostrarlos ordenados.
*/

#include <iostream>
#include <set>
#include <vector>
using namespace std;

int main(){
    vector<int> numeros = {5,3,5,1,8,3,2};
    set<int> numeros_ordenados(numeros.begin(), numeros.end());

    for(int x: numeros_ordenados){
        cout << x << " ";
    }
}