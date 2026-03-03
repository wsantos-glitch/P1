#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main() {
    string binario;
    long decimal = 0;
    
    cout << "Escribe el numero binario: ";
    cin >> binario;
    
    int potencia = 0;

    for (int i = binario.length() - 1; i >= 0; i--) {   //cuenta cuántas letras (caracteres) tiene el texto
        // Si hay un '1', hacemos la operacion matematica
        if (binario[i] == '1') {
            // Sumamos 2 elevado al numero de posicion en el que vamos
            decimal = decimal + pow(2, potencia);
        }
        potencia = potencia + 1; // Pasamos a la siguiente potencia de 2
    }

    cout << "En decimal es: " << decimal << endl; // Mostramos el resultado
    return 0;
}