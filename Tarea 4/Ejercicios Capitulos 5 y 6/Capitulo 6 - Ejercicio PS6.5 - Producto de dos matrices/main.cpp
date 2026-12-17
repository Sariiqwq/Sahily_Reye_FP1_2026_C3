#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 50;

void Lectura(double A[][MAX], int F, int C, const char NOM[]) {
    for (int I = 0; I < F; I++)
        for (int J = 0; J < C; J++) {
            cout << NOM << "[" << I + 1 << "][" << J + 1 << "]: ";
            cin >> A[I][J];
        }
}

void Producto(double A[][MAX], double B[][MAX], double C[][MAX],
              int M, int N, int P) {
    for (int I = 0; I < M; I++)
        for (int J = 0; J < P; J++) {
            C[I][J] = 0;
            for (int K = 0; K < N; K++) C[I][J] += A[I][K] * B[K][J];
        }
}

void Imprime(double A[][MAX], int F, int C) {
    for (int I = 0; I < F; I++) {
        for (int J = 0; J < C; J++) cout << setw(10) << A[I][J];
        cout << '\n';
    }
}

int main() {
    double A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    int M, N, P;
    do { cout << "Filas de A (1-50): "; cin >> M; } while (M < 1 || M > MAX);
    do { cout << "Columnas de A / filas de B (1-50): "; cin >> N; } while (N < 1 || N > MAX);
    do { cout << "Columnas de B (1-50): "; cin >> P; } while (P < 1 || P > MAX);
    cout << "\nLectura de A\n"; Lectura(A, M, N, "A");
    cout << "\nLectura de B\n"; Lectura(B, N, P, "B");
    Producto(A, B, C, M, N, P);
    cout << "\nMatriz producto C:\n"; Imprime(C, M, P);
    return 0;
}
