#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int d = 2; d <= n/d; ++d)
        if (n % d == 0) return false;
    return true;
}

int main() {
    int n;
    cout << "Ingrese el limite: ";
    cin >> n;
    if (n < 2) { cout << "No hay primos menores que ese limite.\n"; return 0; }
    cout << "Numeros primos menores que " << n << ":\n";
    for (int i = 2; i < n; ++i)
        if (esPrimo(i)) cout << i << ' ';
    cout << '\n';
    return 0;
}
