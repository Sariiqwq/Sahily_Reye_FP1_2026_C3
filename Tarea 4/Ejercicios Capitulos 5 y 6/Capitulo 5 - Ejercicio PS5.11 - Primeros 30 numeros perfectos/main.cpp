#include <iostream>
#include <string>
using namespace std;

/* Entero decimal no negativo: se guarda como texto para evitar desbordamiento. */
string Duplica(string X) {
    int Acarreo = 0;
    for (int I = (int)X.size() - 1; I >= 0; I--) {
        int V = (X[I] - '0') * 2 + Acarreo;
        X[I] = char('0' + V % 10);
        Acarreo = V / 10;
    }
    if (Acarreo) X.insert(X.begin(), char('0' + Acarreo));
    return X;
}

string Resta(string A, string B) {
    int I = (int)A.size() - 1, J = (int)B.size() - 1, Prestamo = 0;
    while (I >= 0) {
        int V = (A[I] - '0') - Prestamo - (J >= 0 ? B[J] - '0' : 0);
        Prestamo = (V < 0);
        if (V < 0) V += 10;
        A[I] = char('0' + V);
        I--; J--;
    }
    size_t P = A.find_first_not_of('0');
    return P == string::npos ? "0" : A.substr(P);
}

string PotenciaDos(int E) {
    string R = "1";
    for (int I = 0; I < E; I++) R = Duplica(R);
    return R;
}

int main() {
    /* Exponentes de los primeros 30 primos de Mersenne conocidos.
       Por el teorema de Euclides-Euler, 2^(p-1)(2^p-1) es perfecto. */
    const int EXP[30] = {
        2,3,5,7,13,17,19,31,61,89,
        107,127,521,607,1279,2203,2281,3217,4253,4423,
        9689,9941,11213,19937,21701,23209,44497,86243,110503,132049
    };

    for (int I = 0; I < 30; I++) {
        string A = PotenciaDos(2 * EXP[I] - 1);
        string B = PotenciaDos(EXP[I] - 1);
        cout << "Numero perfecto " << I + 1 << ":\n" << Resta(A, B) << "\n\n";
    }
    return 0;
}
