#include <iostream>
#include <algorithm>
using namespace std;

const int ESTADIOS = 7, MESES = 12, ANIOS = 5;
const char *NOMBRE_MES[MESES] = {"Enero","Febrero","Marzo","Abril","Mayo","Junio",
    "Julio","Agosto","Septiembre","Octubre","Noviembre","Diciembre"};

struct Registro {
    int Estadio;
    long long Asistentes;
};

void Lectura(int FUT[][MESES][ANIOS]) {
    for (int E = 0; E < ESTADIOS; E++)
        for (int M = 0; M < MESES; M++)
            for (int A = 0; A < ANIOS; A++) {
                cout << "Estadio " << E + 1 << ", mes " << M + 1
                     << ", anio " << A + 1 << ": ";
                cin >> FUT[E][M][A];
            }
}

void Reporte(int FUT[][MESES][ANIOS]) {
    Registro R[ESTADIOS];
    long long TOTAL[ESTADIOS] = {};

    cout << "\nAsistencia por estadio en el ultimo anio:\n";
    for (int E = 0; E < ESTADIOS; E++) {
        long long SUMA = 0;
        for (int M = 0; M < MESES; M++) SUMA += FUT[E][M][ANIOS - 1];
        cout << "Estadio " << E + 1 << ": " << SUMA << '\n';
        R[E] = {E + 1, SUMA};

        for (int M = 0; M < MESES; M++)
            for (int A = 0; A < ANIOS; A++) TOTAL[E] += FUT[E][M][A];
    }

    sort(R, R + ESTADIOS, [](const Registro &A, const Registro &B) {
        return A.Asistentes > B.Asistentes;
    });
    cout << "\nEstadios ordenados de mayor a menor (ultimo anio):\n";
    for (int I = 0; I < ESTADIOS; I++)
        cout << I + 1 << ". Estadio " << R[I].Estadio << ": " << R[I].Asistentes << '\n';

    int MAY = 0, MEN = 0;
    for (int E = 1; E < ESTADIOS; E++) {
        if (TOTAL[E] > TOTAL[MAY]) MAY = E;
        if (TOTAL[E] < TOTAL[MEN]) MEN = E;
    }
    cout << "\nMayor afluencia en cinco anios: estadio " << MAY + 1
         << " (" << TOTAL[MAY] << ")\n";
    cout << "Menor afluencia en cinco anios: estadio " << MEN + 1
         << " (" << TOTAL[MEN] << ")\n";

    cout << "\nMes de mayor asistencia en el ultimo anio por estadio:\n";
    for (int E = 0; E < ESTADIOS; E++) {
        int MAYMES = 0;
        for (int M = 1; M < MESES; M++)
            if (FUT[E][M][ANIOS - 1] > FUT[E][MAYMES][ANIOS - 1]) MAYMES = M;
        cout << "Estadio " << E + 1 << ": " << NOMBRE_MES[MAYMES]
             << " (" << FUT[E][MAYMES][ANIOS - 1] << ")\n";
    }
}

int main() {
    static int FUT[ESTADIOS][MESES][ANIOS];
    Lectura(FUT);
    Reporte(FUT);
    return 0;
}
