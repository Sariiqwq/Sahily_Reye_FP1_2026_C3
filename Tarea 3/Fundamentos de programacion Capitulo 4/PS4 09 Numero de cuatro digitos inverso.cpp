/* Problema suplementario del capitulo 4.
   La solucion se organiza mediante funciones, como se indica en el libro.
   Se evita el uso de variables globales, salvo cuando el ejercicio las estudia. */

#include <iostream>
using namespace std;

int invertirNumero(int n) {
    int invertido = 0;
    while (n > 0) {
        invertido = invertido * 10 + n % 10;
        n /= 10;
    }
    return invertido;
}

int main() {
    int n;
    cout << "Ingrese un numero entero de cuatro digitos: ";
    cin >> n;
    if (n < 1000 || n > 9999) {
        cout << "Debe ingresar un numero entre 1000 y 9999.\n";
        return 0;
    }
    cout << "Numero invertido: " << invertirNumero(n) << '\n';
    return 0;
}
