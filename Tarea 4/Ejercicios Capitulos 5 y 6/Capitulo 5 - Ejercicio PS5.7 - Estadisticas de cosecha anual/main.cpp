#include <iostream>
#include <iomanip>
using namespace std;

const int MESES = 12;

void Lectura(double COS[]) {
    for (int I = 0; I < MESES; I++) {
        cout << "Toneladas cosechadas en el mes " << I + 1 << ": ";
        cin >> COS[I];
    }
}

void Calcula(double COS[], double &PROM, int &SUP, int &MAY, double &TON) {
    double SUM = 0;
    MAY = 0;
    for (int I = 0; I < MESES; I++) {
        SUM += COS[I];
        if (COS[I] > COS[MAY]) MAY = I;
    }
    PROM = SUM / MESES;
    SUP = 0;
    for (int I = 0; I < MESES; I++)
        if (COS[I] > PROM) SUP++;
    TON = COS[MAY];
}

int main() {
    double COS[MESES], PROM, TON;
    int SUP, MAY;
    Lectura(COS);
    Calcula(COS, PROM, SUP, MAY, TON);
    cout << fixed << setprecision(2);
    cout << "\nPromedio anual: " << PROM;
    cout << "\nMeses con cosecha superior al promedio: " << SUP;
    cout << "\nMes con mayor cosecha: " << MAY + 1;
    cout << "\nToneladas cosechadas: " << TON << '\n';
    return 0;
}
