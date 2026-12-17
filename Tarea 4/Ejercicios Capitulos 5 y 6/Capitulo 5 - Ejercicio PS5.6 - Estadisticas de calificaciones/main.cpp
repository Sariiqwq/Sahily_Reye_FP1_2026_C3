#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 100;

void Lectura(double ALU[], int N) {
    for (int I = 0; I < N; I++) {
        cout << "Calificacion del alumno " << I + 1 << ": ";
        cin >> ALU[I];
    }
}

void Calcula(double ALU[], int N, double &PROM, double &POR, int &MAY) {
    double SUM = 0;
    int APR = 0;
    MAY = 0;
    for (int I = 0; I < N; I++) {
        SUM += ALU[I];
        if (ALU[I] > 1300) APR++;
        if (ALU[I] >= 1500) MAY++;
    }
    PROM = SUM / N;
    POR = 100.0 * APR / N;
}

int main() {
    double ALU[MAX], PROM, POR;
    int N, MAY;
    do {
        cout << "Cantidad de alumnos (1-100): ";
        cin >> N;
    } while (N < 1 || N > MAX);
    Lectura(ALU, N);
    Calcula(ALU, N, PROM, POR, MAY);
    cout << fixed << setprecision(2);
    cout << "\nPromedio general: " << PROM;
    cout << "\nPorcentaje con mas de 1300 puntos: " << POR << "%";
    cout << "\nAlumnos con calificacion mayor o igual a 1500: " << MAY << '\n';
    return 0;
}
