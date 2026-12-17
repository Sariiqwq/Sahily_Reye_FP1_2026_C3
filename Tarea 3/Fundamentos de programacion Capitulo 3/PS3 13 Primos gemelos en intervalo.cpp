#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int d = 2; d <= n/d; ++d)
        if (n % d == 0) return false;
    return true;
}

int main() {
    int a, b;
    cout << "Ingrese los dos limites: ";
    cin >> a >> b;
    if (a < 1 || b < 1) { cout << "Los limites deben ser positivos.\n"; return 1; }
    if (a > b) { int t = a; a = b; b = t; }
    cout << "Parejas de primos gemelos:\n";
    bool encontrado = false;
    for (int p = a; p + 2 <= b; ++p)
        if (esPrimo(p) && esPrimo(p+2)) {
            cout << "(" << p << ", " << p+2 << ")\n";
            encontrado = true;
        }
    if (!encontrado) cout << "No se encontraron parejas.\n";
    return 0;
}
