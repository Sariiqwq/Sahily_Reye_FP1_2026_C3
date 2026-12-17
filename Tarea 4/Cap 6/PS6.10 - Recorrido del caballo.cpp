#include <iostream>
#include <algorithm>
using namespace std;

const int N = 8;
int Tablero[N][N] = {};
const int DF[8] = {-2,-1,1,2,2,1,-1,-2};
const int DC[8] = {1,2,2,1,-1,-2,-2,-1};

bool Valida(int F, int C) {
    return F >= 0 && F < N && C >= 0 && C < N && Tablero[F][C] == 0;
}

int Opciones(int F, int C) {
    int K = 0;
    for (int I = 0; I < 8; I++)
        if (Valida(F + DF[I], C + DC[I])) K++;
    return K;
}

bool Recorrido(int F, int C, int Paso) {
    Tablero[F][C] = Paso;
    if (Paso == N * N) return true;

    int Mov[8], Cant = 0;
    for (int I = 0; I < 8; I++) {
        int NF = F + DF[I], NC = C + DC[I];
        if (Valida(NF, NC)) Mov[Cant++] = I;
    }

    sort(Mov, Mov + Cant, [&](int A, int B) {
        return Opciones(F + DF[A], C + DC[A]) <
               Opciones(F + DF[B], C + DC[B]);
    });

    for (int K = 0; K < Cant; K++) {
        int I = Mov[K], NF = F + DF[I], NC = C + DC[I];
        if (Recorrido(NF, NC, Paso + 1)) return true;
    }
    Tablero[F][C] = 0;
    return false;
}

int main() {
    int F, C;
    cout << "Fila inicial (1-8): "; cin >> F;
    cout << "Columna inicial (1-8): "; cin >> C;
    if (F < 1 || F > 8 || C < 1 || C > 8) {
        cout << "Posicion inicial invalida.\n";
        return 0;
    }
    if (Recorrido(F - 1, C - 1, 1)) {
        cout << "\nRecorrido completo del caballo:\n";
        for (int I = 0; I < N; I++) {
            for (int J = 0; J < N; J++) cout << Tablero[I][J] << "\t";
            cout << '\n';
        }
    } else cout << "No se encontro un recorrido desde esa casilla.\n";
    return 0;
}
