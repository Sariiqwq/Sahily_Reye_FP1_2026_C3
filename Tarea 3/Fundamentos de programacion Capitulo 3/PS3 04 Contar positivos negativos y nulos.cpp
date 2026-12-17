#include <iostream>
using namespace std;

int main() {
    int n, x, positivos = 0, negativos = 0, nulos = 0;
    cout << "Cantidad de numeros: ";
    cin >> n;
    if (n < 1) {
        cout << "N debe ser mayor que cero.\n";
        return 1;
    }
    for (int i = 1; i <= n; ++i) {
        cout << "Numero " << i << ": ";
        cin >> x;
        if (x > 0) ++positivos;
        else if (x < 0) ++negativos;
        else ++nulos;
    }
    cout << "Positivos: " << positivos << "\nNegativos: " << negativos
         << "\nNulos: " << nulos << '\n';
    return 0;
}
