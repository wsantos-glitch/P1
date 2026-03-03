#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Ingresa un numero: ";
    cin >> n; 
    int miArreglo[n]; // Creamos el arreglo con el tamaño que nos dieron

    // Usamos un for para ir llenando los espacios
    for (int i = 0; i < n; i++) {
        miArreglo[i] = n - i; // Metemos el numero restandole la posicion
    }

    // Aqui solo imprimimos lo que guardamos para ver si salio bien
    cout << "Queda lo siguiente: ";
    for (int i = 0; i < n; i++) {
        cout << miArreglo[i] << " ";
    }

    return 0;
}