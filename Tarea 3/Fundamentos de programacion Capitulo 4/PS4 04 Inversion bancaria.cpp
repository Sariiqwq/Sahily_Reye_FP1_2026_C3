#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double calcularMonto(double capital, double tasaMensual, int meses) {
    return capital * pow(1.0 + tasaMensual / 100.0, meses);
}

int main() {
    double capital, tasa;
    int meses;
    cout << "Capital inicial: ";
    cin >> capital;
    cout << "Tasa de interes mensual (en porcentaje): ";
    cin >> tasa;
    cout << "Cantidad de meses: ";
    cin >> meses;

    if (capital < 0 || tasa < 0 || meses < 0) {
        cout << "Los datos no pueden ser negativos.\n";
        return 0;
    }

    double monto = calcularMonto(capital, tasa, meses);
    cout << fixed << setprecision(2);
    cout << "Monto acumulado: " << monto << '\n';
    cout << "Interes obtenido: " << monto - capital << '\n';
    return 0;
}
