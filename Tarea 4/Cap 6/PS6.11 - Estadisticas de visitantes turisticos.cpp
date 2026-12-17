#include <iostream>
#include <iomanip>
using namespace std;

const int CENTROS = 10, MESES = 12, ANIOS = 5;
const char *NOMBRE_MES[MESES] = {"Enero","Febrero","Marzo","Abril","Mayo","Junio",
    "Julio","Agosto","Septiembre","Octubre","Noviembre","Diciembre"};

void Lectura(int SEC[][MESES][ANIOS]) {
    for (int C = 0; C < CENTROS; C++)
        for (int M = 0; M < MESES; M++)
            for (int A = 0; A < ANIOS; A++) {
                cout << "Centro " << C + 1 << ", mes " << M + 1
                     << ", anio " << A + 1 << ": ";
                cin >> SEC[C][M][A];
            }
}

void Reporte(int SEC[][MESES][ANIOS]) {
    long long TOTAL[CENTROS] = {};
    for (int C = 0; C < CENTROS; C++) {
        for (int M = 0; M < MESES; M++)
            for (int A = 0; A < ANIOS; A++) TOTAL[C] += SEC[C][M][A];
        cout << "Total del centro turistico " << C + 1 << ": " << TOTAL[C] << '\n';
    }

    int MAY = 0, MEN = 0;
    for (int C = 1; C < CENTROS; C++) {
        if (TOTAL[C] > TOTAL[MAY]) MAY = C;
        if (TOTAL[C] < TOTAL[MEN]) MEN = C;
    }
    cout << "\nCentro mas visitado: " << MAY + 1 << " (" << TOTAL[MAY] << ")\n";
    cout << "Centro menos visitado: " << MEN + 1 << " (" << TOTAL[MEN] << ")\n";

    long long POR_MES[MESES] = {};
    for (int M = 0; M < MESES; M++)
        for (int C = 0; C < CENTROS; C++) POR_MES[M] += SEC[C][M][ANIOS - 1];

    int MAXMES = 0, MINMES = 0;
    for (int M = 1; M < MESES; M++) {
        if (POR_MES[M] > POR_MES[MAXMES]) MAXMES = M;
        if (POR_MES[M] < POR_MES[MINMES]) MINMES = M;
    }
    cout << "Mes de mayor afluencia del ultimo anio: " << NOMBRE_MES[MAXMES]
         << " (" << POR_MES[MAXMES] << ")\n";
    cout << "Mes de menor afluencia del ultimo anio: " << NOMBRE_MES[MINMES]
         << " (" << POR_MES[MINMES] << ")\n";
}

int main() {
    static int SEC[CENTROS][MESES][ANIOS];
    Lectura(SEC);
    cout << "\nReporte de visitantes\n";
    Reporte(SEC);
    return 0;
}
