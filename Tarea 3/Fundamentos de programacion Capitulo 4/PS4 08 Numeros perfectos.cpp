/* Problema suplementario del capitulo 4.
   La solucion se organiza mediante funciones, como se indica en el libro.
   Se evita el uso de variables globales, salvo cuando el ejercicio las estudia. */

#include <iostream>
using namespace std;

int sumaDivisoresPropios(int n) {
    int suma = 0;
    for (int i = 1; i <= n / 2; i++)
        if (n % i == 0) suma += i;
    return suma;
}

int main() {
    int limite;
    cout << "Mostrar numeros perfectos desde 1 hasta: ";
    cin >> limite;
    if (limite < 1) {
        cout << "El limite debe ser positivo.\n";
        return 0;
    }

    cout << "Numeros perfectos: ";
    bool encontrado = false;
    for (int n = 2; n <= limite; n++) {
        if (sumaDivisoresPropios(n) == n) {
            cout << n << " ";
            encontrado = true;
        }
    }
    if (!encontrado) cout << "No hay numeros perfectos en ese intervalo.";
    cout << '\n';
    return 0;
}
