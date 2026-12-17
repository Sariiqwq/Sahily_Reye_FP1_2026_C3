#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double precio[6], recaudacion[6] = {};
    long long boletos[6] = {};
    cout << "Ingrese los precios de las seis localidades:\n";
    for (int i = 0; i < 6; ++i) {
        cout << "Localidad " << i+1 << ": ";
        cin >> precio[i];
        if (precio[i] < 0) { cout << "Precio invalido.\n"; return 1; }
    }
    cout << "Registre ventas con tipo de localidad (1-6) y cantidad. Use 0 0 para terminar.\n";
    while (true) {
        int localidad, cantidad;
        cout << "Tipo y cantidad: ";
        cin >> localidad >> cantidad;
        if (localidad == 0 && cantidad == 0) break;
        if (localidad < 1 || localidad > 6 || cantidad < 0) {
            cout << "Venta invalida; intente de nuevo.\n";
            continue;
        }
        int i = localidad - 1;
        boletos[i] += cantidad;
        recaudacion[i] += precio[i] * cantidad;
        cout << "Monto de esta venta: " << precio[i] * cantidad << '\n';
    }
    double total = 0;
    cout << fixed << setprecision(2) << "\nResumen por localidad:\n";
    for (int i = 0; i < 6; ++i) {
        cout << i+1 << ": boletos " << boletos[i] << ", recaudacion " << recaudacion[i] << '\n';
        total += recaudacion[i];
    }
    cout << "Recaudacion total: " << total << '\n';
    return 0;
}
