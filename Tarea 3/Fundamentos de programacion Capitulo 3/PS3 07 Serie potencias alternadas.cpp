#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    long double suma = 0;
    cout << "Numero de terminos: ";
    cin >> n;
    if (n < 1) {
        cout << "N debe ser mayor que cero.\n";
        return 1;
    }
    for (int i = 1; i <= n; ++i) {
        long double termino = pow(static_cast<long double>(i), i);
        suma += (i % 2 == 1) ? termino : -termino;
    }
    cout << "Resultado de 1^1 - 2^2 + 3^3 - ...: " << suma << '\n';
    return 0;
}
