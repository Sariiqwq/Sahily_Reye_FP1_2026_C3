#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    double totalTipo[4] = {}, totalGeneral = 0;
    cout << "Cantidad de anos: ";
    cin >> n;
    if (n < 1) { cout << "N debe ser mayor que cero.\n"; return 1; }
    for (int anio = 1; anio <= n; ++anio) {
        double totalAnual = 0;
        cout << "Litros producidos en el ano " << anio << " para los cuatro tipos:\n";
        for (int tipo = 0; tipo < 4; ++tipo) {
            double litros;
            cout << "Tipo " << tipo+1 << ": ";
            cin >> litros;
            if (litros < 0) { cout << "Cantidad invalida.\n"; return 1; }
            totalTipo[tipo] += litros;
            totalAnual += litros;
        }
        cout << "Produccion total del ano " << anio << ": " << totalAnual << '\n';
        totalGeneral += totalAnual;
    }
    cout << fixed << setprecision(2) << "\nTotal por tipo:\n";
    for (int i = 0; i < 4; ++i) cout << "Tipo " << i+1 << ": " << totalTipo[i] << " litros\n";
    cout << "Produccion total de todos los anos: " << totalGeneral << " litros\n";
    return 0;
}
