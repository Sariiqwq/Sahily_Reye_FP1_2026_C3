#include <iostream>
#include <vector>
using namespace std;

const int MAX = 100;

bool EsMagico(int A[][MAX], int N) {
    if (N < 1 || N % 2 == 0) return false;

    vector<bool> Vistos(N * N + 1, false);
    for (int I = 0; I < N; I++)
        for (int J = 0; J < N; J++) {
            int X = A[I][J];
            if (X < 1 || X > N * N || Vistos[X]) return false;
            Vistos[X] = true;
        }

    long long SUMA = 0;
    for (int J = 0; J < N; J++) SUMA += A[0][J];

    for (int I = 0; I < N; I++) {
        long long S = 0;
        for (int J = 0; J < N; J++) S += A[I][J];
        if (S != SUMA) return false;
    }
    for (int J = 0; J < N; J++) {
        long long S = 0;
        for (int I = 0; I < N; I++) S += A[I][J];
        if (S != SUMA) return false;
    }

    long long D1 = 0, D2 = 0;
    for (int I = 0; I < N; I++) {
        D1 += A[I][I];
        D2 += A[I][N - 1 - I];
    }
    return D1 == SUMA && D2 == SUMA;
}

int main() {
    int A[MAX][MAX], N;
    do { cout << "Orden impar de la matriz (1-99): "; cin >> N; }
    while (N < 1 || N > MAX || N % 2 == 0);
    for (int I = 0; I < N; I++)
        for (int J = 0; J < N; J++) {
            cout << "Elemento [" << I + 1 << "][" << J + 1 << "]: ";
            cin >> A[I][J];
        }
    if (EsMagico(A, N)) cout << "\nLa matriz es un cuadrado magico.\n";
    else cout << "\nLa matriz no es un cuadrado magico.\n";
    return 0;
}
