#include <iostream>
using namespace std;

const int N = 8;
int Tablero[N][N] = {};

bool Seguro(int F, int C) {
    for (int I = 0; I < F; I++)
        if (Tablero[I][C]) return false;
    for (int I = F - 1, J = C - 1; I >= 0 && J >= 0; I--, J--)
        if (Tablero[I][J]) return false;
    for (int I = F - 1, J = C + 1; I >= 0 && J < N; I--, J++)
        if (Tablero[I][J]) return false;
    return true;
}

bool ColocaReinas(int F) {
    if (F == N) return true;
    for (int C = 0; C < N; C++) {
        if (Seguro(F, C)) {
            Tablero[F][C] = 1;
            if (ColocaReinas(F + 1)) return true;
            Tablero[F][C] = 0;
        }
    }
    return false;
}

void Imprime() {
    for (int I = 0; I < N; I++) {
        for (int J = 0; J < N; J++)
            cout << (Tablero[I][J] ? " R " : " . ");
        cout << '\n';
    }
}

int main() {
    if (ColocaReinas(0)) {
        cout << "Una solucion del problema de las ocho reinas:\n";
        Imprime();
    } else cout << "No se encontro solucion.\n";
    return 0;
}
