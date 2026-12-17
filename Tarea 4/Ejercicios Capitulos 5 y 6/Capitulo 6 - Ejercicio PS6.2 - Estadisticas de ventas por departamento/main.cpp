#include <iostream>
#include <iomanip>
using namespace std;

const int DEP = 5, MES = 12;
const char *NOMBRES[MES] = {"Enero","Febrero","Marzo","Abril","Mayo","Junio",
                            "Julio","Agosto","Septiembre","Octubre","Noviembre","Diciembre"};

void Lectura(double V[][MES]) {
    for (int I = 0; I < DEP; I++)
        for (int J = 0; J < MES; J++) {
            cout << "Venta del departamento " << I + 1 << ", " << NOMBRES[J] << ": ";
            cin >> V[I][J];
        }
}

void Reporte(double V[][MES]) {
    double TOTAL[ MES ] = {}, ANUAL = 0;
    for (int J = 0; J < MES; J++)
        for (int I = 0; I < DEP; I++) TOTAL[J] += V[I][J];
    for (int J = 0; J < MES; J++) {
        cout << NOMBRES[J] << ": " << TOTAL[J] << '\n';
        ANUAL += TOTAL[J];
    }
    cout << "Venta anual de la fabrica: " << ANUAL << '\n';

    int DEPJUL = 0;
    for (int I = 1; I < DEP; I++)
        if (V[I][6] > V[DEPJUL][6]) DEPJUL = I;
    cout << "Mayor venta en julio: departamento " << DEPJUL + 1
         << ", monto " << V[DEPJUL][6] << '\n';

    int MAY = 0, MEN = 0;
    for (int J = 1; J < MES; J++) {
        if (V[2][J] > V[2][MAY]) MAY = J;
        if (V[2][J] < V[2][MEN]) MEN = J;
    }
    cout << "Mayor venta del departamento 3: " << NOMBRES[MAY]
         << " (" << V[2][MAY] << ")\n";
    cout << "Menor venta del departamento 3: " << NOMBRES[MEN]
         << " (" << V[2][MEN] << ")\n";
}

int main() {
    double V[DEP][MES];
    cout << fixed << setprecision(2);
    Lectura(V);
    cout << "\nReporte de ventas\n";
    Reporte(V);
    return 0;
}
