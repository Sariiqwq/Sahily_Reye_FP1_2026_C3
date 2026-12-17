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

void Columnas(int A[][MAX], int M, int N) {
    cout << "\nRecorrido columna a columna:\n";
    for (int J = 0; J < N; J++)
        for (int I = 0; I < M; I++) cout << A[I][J] << " ";
    cout << '\n';
}

int main() {
    int A[MAX][MAX], M, N;
    do { cout << "Filas (1-50): "; cin >> M; } while (M < 1 || M > MAX);
    do { cout << "Columnas (1-50): "; cin >> N; } while (N < 1 || N > MAX);
    Lectura(A, M, N);
    Columnas(A, M, N);
    return 0;
}
