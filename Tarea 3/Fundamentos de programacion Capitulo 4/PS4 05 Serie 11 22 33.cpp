/* Problema suplementario del capitulo 4.
   La solucion se organiza mediante funciones, como se indica en el libro.
   Se evita el uso de variables globales, salvo cuando el ejercicio las estudia. */

#include <iostream>
using namespace std;

// Calcula 1^1 - 2^2 + 3^3 - 4^4 + ... alternando los signos.
long double calcularSerie(int n) {
    long double suma = 0;
    for (int i = 1; i <= n; i++) {
        long double termino = 1;
        for (int j = 1; j <= i; j++)
            termino *= i;
        if (i % 2 == 1)
            suma += termino;
        else
            suma -= termino;
    }
    return suma;
}

int main() {
    int n;
    cout << "Ingrese la cantidad de terminos: ";
    cin >> n;
    if (n < 1) {
        cout << "N debe ser positivo.\n";
        return 0;
    }
    cout << "Resultado de la serie: " << calcularSerie(n) << '\n';
    return 0;
}
