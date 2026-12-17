#include <iostream>
#include <iomanip>
#include <limits>
#include <string>
using namespace std;

int main() {
    const string regiones[6] = {"NORTE", "CENTRO", "SUR", "GOLFO", "PACIFICO", "CARIBE"};
    const string meses[12] = {"Enero","Febrero","Marzo","Abril","Mayo","Junio",
                              "Julio","Agosto","Septiembre","Octubre","Noviembre","Diciembre"};
    double suma[6] = {}, mayor = -numeric_limits<double>::infinity();
    double menor = numeric_limits<double>::infinity();
    int regMayor = 0, mesMayor = 0, regMenor = 0, mesMenor = 0;
    double datos[12][6];
    for (int m = 0; m < 12; ++m) {
        cout << "\nTemperaturas promedio de " << meses[m] << '\n';
        for (int r = 0; r < 6; ++r) {
            cout << regiones[r] << ": ";
            cin >> datos[m][r];
            suma[r] += datos[m][r];
            if (datos[m][r] > mayor) { mayor = datos[m][r]; regMayor = r; mesMayor = m; }
            if (datos[m][r] < menor) { menor = datos[m][r]; regMenor = r; mesMenor = m; }
        }
    }
    cout << fixed << setprecision(2) << "\nPromedios anuales:\n";
    for (int r = 0; r < 6; ++r)
        cout << regiones[r] << ": " << suma[r]/12 << '\n';
    cout << "Mayor temperatura: " << mayor << " en " << regiones[regMayor]
         << ", " << meses[mesMayor] << '\n';
    cout << "Menor temperatura: " << menor << " en " << regiones[regMenor]
         << ", " << meses[mesMenor] << '\n';
    int mejor = 2;
    for (int r : {4, 5}) if (suma[r] > suma[mejor]) mejor = r;
    cout << "Mayor promedio entre SUR, PACIFICO y CARIBE: " << regiones[mejor]
         << " (" << suma[mejor]/12 << ")\n";
    return 0;
}
