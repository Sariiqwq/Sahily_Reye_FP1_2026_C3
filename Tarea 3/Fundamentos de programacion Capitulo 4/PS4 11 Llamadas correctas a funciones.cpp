#include <iostream>
using namespace std;

void trueque(int *x, int *y) {
    int temporal = *x;
    *x = *y;
    *y = temporal;
}

int suma(int x) {
    return x + x;
}

int main() {
    int x = 8, y = 3, z = 0;

    cout << "Llamadas correctas del ejercicio:\n";
    cout << "3. suma(10) = " << suma(10) << '\n';
    y = suma(10);
    cout << "4. y = suma(10); -> y = " << y << '\n';

    trueque(&x, &y);
    cout << "6. trueque(&x, &y); -> x = " << x << ", y = " << y << '\n';

    cout << "\nLas llamadas 1, 2 y 5 son incorrectas:\n";
    cout << "1: suma(&x) no coincide con el parametro entero de suma.\n";
    cout << "2: trueque necesita direcciones de variables, no constantes.\n";
    cout << "5: trueque no devuelve valor porque su tipo es void.\n";
    return 0;
}
