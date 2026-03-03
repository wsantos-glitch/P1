#include <iostream>
#include <string>

using namespace std;

int main() {
    string texto;
    int a, b;

    cout << "Escribe una palabra: ";
    cin >> texto; // Guardamos la palabra 
    cout << "Desde que posicion (a): ";
    cin >> a;
    cout << "Hasta que posicion (b): ";
    cin >> b;

    // Si b se pasa del tamaño, usamos la ultima letra
    // Usamos .length() - 1 porque en programacion empezamos a contar desde 0
    if (b >= texto.length()) {
        b = texto.length() - 1;
    }

    // Usamos un ciclo para ir cambiando las letras de afuera hacia adentro
    // Esto invierte el texto entre los indices a y b inclusive 
    while (a < b) {
        // Guardamos la letra de la posicion 'a' en una caja temporal
        char temporal = texto[a];
        
        // Ponemos la letra de la posicion 'b' en donde estaba la 'a'
        texto[a] = texto[b];
        
        // Ponemos la letra que guardamos en la caja temporal en la posicion 'b'
        texto[b] = temporal;

        // Movemos los indices para acercarlos al centro
        a = a + 1; 
        b = b - 1;
    }

    cout << "Resultado final: " << texto << endl;

    return 0;
}