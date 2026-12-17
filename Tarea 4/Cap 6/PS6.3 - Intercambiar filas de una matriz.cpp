#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 50;

void Lectura(double A[][MAX], int M, int N) {
    for (int I = 0; I < M; I++)
        for (int J = 0; J < N; J++) {
            cout << "Elemento [" << I + 1 << "][" << J + 1 << "]: ";
            cin >> A[I][J];
        }
}

void InvierteFilas(double A[][MAX], int M, int N) {
    for (int I = 0; I < M / 2; I++)
        for (int J = 0; J < N; J++) {
            double AUX = A[I][J];
            A[I][J] = A[M - 1 - I][J];
            A[M - 1 - I][J] = AUX;
        }
}

void Imprime(double A[][MAX], int M, int N) {
    for (int I = 0; I < M; I++) {
        for (int J = 0; J < N; J++) cout << setw(10) << A[I][J];
        cout << '\n';
    }
}

int main() {
    double A[MAX][MAX];
    int M, N;
    do { cout << "Filas (1-50): "; cin >> M; } while (M < 1 || M > MAX);
    do { cout << "Columnas (1-50): "; cin >> N; } while (N < 1 || N > MAX);
    Lectura(A, M, N);
    InvierteFilas(A, M, N);
    cout << "\nMatriz con las filas intercambiadas:\n";
    Imprime(A, M, N);
    return 0;
}
