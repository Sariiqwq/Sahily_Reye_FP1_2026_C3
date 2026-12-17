#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    long double x;
    cout << "Ingrese X en radianes: ";
    cin >> x;
    long double suma = x, termino = x;
    int terminos = 1;
    while (true) {
        int k = terminos;
        termino *= -x*x / ((2*k) * (2*k+1));
        if (fabsl(termino) <= 0.001L) break;
        suma += termino;
        ++terminos;
        if (terminos > 10000) break;
    }
    cout << setprecision(12) << "sen(" << x << ") aproximado = " << suma
         << "\nTerminos utilizados: " << terminos << '\n';
    return 0;
}
