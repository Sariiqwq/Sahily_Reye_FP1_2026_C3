/* Problema suplementario del capitulo 4.
   La solucion se organiza mediante funciones, como se indica en el libro.
   Se evita el uso de variables globales, salvo cuando el ejercicio las estudia. */

#include <iostream>
#include <iomanip>
using namespace std;

// Interpreta la serie como 1/2 * 1/3 / 1/4 * 1/5 / ...,
// alternando multiplicacion y division entre los terminos.
double calcularSerie(int n) {
    double resultado = 1.0 / 2.0;
    for (int i = 3; i <= n; i++) {
        if (i % 2 == 1)
            resultado *= 1.0 / i;
        else
            resultado /= (1.0 / i);
    }
    return resultado;
}

int main() {
    int n;
    cout << "Ingrese el numero de terminos (N >= 2): ";
    cin >> n;
    if (n < 2) {
        cout << "N debe ser por lo menos 2.\n";
        return 0;
    }
    cout << setprecision(12) << "Resultado de la serie: " << calcularSerie(n) << '\n';
    return 0;
}
