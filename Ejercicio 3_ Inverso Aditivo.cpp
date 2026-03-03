#include <iostream>

using namespace std;

int main() {
    int num;
    cout << "¿Cuantos numeros son?: ";
    cin >> num;

    int lista[num];    // Arreglo para guardar los originales 
    int inver[num];  // Arreglo para guardar los que tienen signo cambiado 

    // Pedimos los numeros uno por uno
    for (int i = 0; i < num; i++) {
        cout << "Ingresa el numero " << i + 1 << ": ";
        cin >> lista[i]; // Lo guardamos en el primer arreglo 
        
        // El inverso aditivo es el numero con el signo contrario 
        // Solo lo multiplicamos por -1 para que cambie
        inver[i] = lista[i] * -1;
    }

    // Mostramos como quedaron los numeros con el signo invertido 
    cout << "Los inversos son: [";
    for (int i = 0; i < num; i++) {
        cout << inver[i];
        
        if (i < num - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;

    return 0;
}