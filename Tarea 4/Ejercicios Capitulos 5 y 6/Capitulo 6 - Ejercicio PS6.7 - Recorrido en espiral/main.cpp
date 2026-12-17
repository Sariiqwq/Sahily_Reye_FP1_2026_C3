#include <iostream>
using namespace std;

const int MAX = 50;

void Lectura(int A[][MAX], int M, int N) {
    for (int I = 0; I < M; I++)
        for (int J = 0; J < N; J++) {
            cout << "Elemento [" << I + 1 << "][" << J + 1 << "]: ";
            cin >> A[I][J];
        }
}

void Espiral(int A[][MAX], int M, int N) {
    int F1 = 0, F2 = M - 1, C1 = 0, C2 = N - 1;
    cout << "\nRecorrido en espiral:\n";
    while (F1 <= F2 && C1 <= C2) {
        for (int J = C1; J <= C2; J++) cout << A[F1][J] << " ";
        F1++;
        for (int I = F1; I <= F2; I++) cout << A[I][C2] << " ";
        C2--;
        if (F1 <= F2) {
            for (int J = C2; J >= C1; J--) cout << A[F2][J] << " ";
            F2--;
        }
        if (C1 <= C2) {
            for (int I = F2; I >= F1; I--) cout << A[I][C1] << " ";
            C1++;
        }
    }
    cout << '\n';
}

int main() {
    int A[MAX][MAX], M, N;
    do { cout << "Filas (1-50): "; cin >> M; } while (M < 1 || M > MAX);
    do { cout << "Columnas (1-50): "; cin >> N; } while (N < 1 || N > MAX);
    Lectura(A, M, N);
    Espiral(A, M, N);
    return 0;
}
