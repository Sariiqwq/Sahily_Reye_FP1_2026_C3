/* Problema suplementario del capitulo 4.
   La solucion se organiza mediante funciones, como se indica en el libro.
   Se evita el uso de variables globales, salvo cuando el ejercicio las estudia. */

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// Serie: cos(x) = 1 - x^2/2! + x^4/4! - x^6/6! + ...
// El valor de x se introduce en radianes.
double calcularCoseno(double x, int &terminos) {
    double suma = 1.0;
    double termino = 1.0;
    terminos = 1;
    int k = 1;

    while (true) {
        termino *= -(x * x) / ((2.0 * k - 1) * (2.0 * k));
        if (fabs(termino) <= 0.001)
            break;
        suma += termino;
        terminos++;
        k++;
    }
    return suma;
}

int main() {
    double x;
    int terminos;
    cout << "Ingrese X en radianes: ";
    cin >> x;

    double resultado = calcularCoseno(x, terminos);
    cout << fixed << setprecision(6);
    cout << "Coseno aproximado: " << resultado << '\n';
    cout << "Coseno de la biblioteca: " << cos(x) << '\n';
    cout << "Numero de terminos utilizados: " << terminos << '\n';
    return 0;
}
