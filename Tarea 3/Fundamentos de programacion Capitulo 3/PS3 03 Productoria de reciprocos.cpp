#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    long double producto = 1.0L;
    cout << "Numero de terminos: ";
    cin >> n;
    if (n < 1) {
        cout << "N debe ser mayor que cero.\n";
        return 1;
    }
    for (int i = 1; i <= n; ++i)
        producto *= 1.0L / i;
    cout << setprecision(12) << "Resultado: " << producto << '\n';
    return 0;
}
