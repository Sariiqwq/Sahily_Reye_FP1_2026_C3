/* Problema suplementario del capitulo 4.
   La solucion se organiza mediante funciones, como se indica en el libro.
   Se evita el uso de variables globales, salvo cuando el ejercicio las estudia. */

#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int n;
    cout << "Ingrese un numero entero positivo: ";
    cin >> n;
    if (n <= 0) {
        cout << "El numero debe ser positivo.\n";
        return 0;
    }
    if (esPrimo(n))
        cout << n << " es primo.\n";
    else
        cout << n << " no es primo.\n";
    return 0;
}
