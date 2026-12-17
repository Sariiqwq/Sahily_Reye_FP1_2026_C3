/* Problema suplementario del capitulo 4.
   La solucion se organiza mediante funciones, como se indica en el libro.
   Se evita el uso de variables globales, salvo cuando el ejercicio las estudia. */

#include <iostream>
#include <iomanip>
using namespace std;

void calcularPromedios(int n) {
    int numero, cantidadPares = 0, cantidadImpares = 0;
    long long sumaPares = 0, sumaImpares = 0;

    for (int i = 1; i <= n; i++) {
        cout << "Ingrese el numero " << i << ": ";
        cin >> numero;
        if (numero % 2 == 0) {
            sumaPares += numero;
            cantidadPares++;
        } else {
            sumaImpares += numero;
            cantidadImpares++;
        }
    }

    cout << fixed << setprecision(2);
    if (cantidadPares > 0)
        cout << "Promedio de pares: " << (double)sumaPares / cantidadPares << '\n';
    else
        cout << "No se ingresaron numeros pares.\n";

    if (cantidadImpares > 0)
        cout << "Promedio de impares: " << (double)sumaImpares / cantidadImpares << '\n';
    else
        cout << "No se ingresaron numeros impares.\n";
}

int main() {
    int n;
    do {
        cout << "Cantidad de numeros (1 a 500): ";
        cin >> n;
    } while (n < 1 || n > 500);

    calcularPromedios(n);
    return 0;
}
