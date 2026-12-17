#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    double suma = 0.0;
    cout << "Numero de terminos: ";
    cin >> n;
    if (n < 1) {
        cout << "N debe ser mayor que cero.\n";
        return 1;
    }
    for (int i = 1; i <= n; ++i)
        suma += 1.0 / i;
    cout << fixed << setprecision(8) << "Resultado: " << suma << '\n';
    return 0;
}
