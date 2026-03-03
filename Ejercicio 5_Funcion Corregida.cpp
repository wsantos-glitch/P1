#include <iostream>

using namespace std;

// Aqui arreglamos la funcion que estaba mal escrita en la tarea
int addFive(int numero) {
    numero = numero + 5; // Sumamos 5 y lo guardamos bien
    return numero;       // Devolvemos el resultado final
}

int main() {
    int valor = 10;
    // Llamamos a la funcion para ver si ahora si suma bien
    cout << "Si a 10 le sumo 5 da: " << addFive(valor) << endl;
    return 0;
}