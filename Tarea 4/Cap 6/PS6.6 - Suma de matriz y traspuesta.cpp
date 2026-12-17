#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 50;

void Lectura(int A[][MAX], int F, int C, const char NOM[]) {
    for (int I = 0; I < F; I++)
        for (int J = 0; J < C; J++) {
            cout << NOM << "[" << I + 1 << "][" << J + 1 << "]: ";
            cin >> A[I][J];
        }
}

void SumaTraspuesta(int A[][MAX], int B[][MAX], int C[][MAX], int M, int N) {
    for (int I = 0; I < M; I++)
        for (int J = 0; J < N; J++) C[I][J] = A[I][J] + B[J][I];
}

void Imprime(int A[][MAX], int F, int C) {
    for (int I = 0; I < F; I++) {
        for (int J = 0; J < C; J++) cout << setw(6) << A[I][J];
        cout << '\n';
    }
}

int main() {
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX], M, N;
    do { cout << "Filas de A / columnas de B (1-50): "; cin >> M; }
    while (M < 1 || M > MAX);
    do { cout << "Columnas de A / filas de B (1-50): "; cin >> N; }
    while (N < 1 || N > MAX);
    cout << "\nLectura de A (" << M << "x" << N << ")\n";
    Lectura(A, M, N, "A");
    cout << "\nLectura de B (" << N << "x" << M << ")\n";
    Lectura(B, N, M, "B");
    SumaTraspuesta(A, B, C, M, N);
    cout << "\nResultado C = A + B transpuesta:\n";
    Imprime(C, M, N);
    return 0;
}
