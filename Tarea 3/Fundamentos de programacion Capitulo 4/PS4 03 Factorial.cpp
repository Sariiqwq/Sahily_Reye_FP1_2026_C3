/* Problema suplementario del capitulo 4.
   La solucion se organiza mediante funciones, como se indica en el libro.
   Se evita el uso de variables globales, salvo cuando el ejercicio las estudia. */

#include <iostream>
using namespace std;

unsigned long long factorial(int n) {
    unsigned long long resultado = 1;
    for (int i = 2; i <= n; i++)
        resultado *= i;
    return resultado;
}

int main() {
    int n;
    cout << "Ingrese un numero entero entre 0 y 20: ";
    cin >> n;
    if (n < 0 || n > 20) {
        cout << "Valor fuera del rango permitido.\n";
        return 0;
    }
    cout << n << "! = " << factorial(n) << '\n';
    return 0;
}
