#include <iostream>
using namespace std;

const int MAX = 100;

void Forma(int A[][MAX], int N) {
    for (int I = 0; I < N; I++)
        for (int J = 0; J < N; J++)
            A[I][J] = (I == J || I + J == N - 1) ? 1 : 0;
}

void Imprime(int A[][MAX], int N) {
    for (int I = 0; I < N; I++) {
        for (int J = 0; J < N; J++) cout << A[I][J] << "\t";
        cout << '\n';
    }
}

int main() {
    int A[MAX][MAX], N;
    do { cout << "Orden de la matriz (1-100): "; cin >> N; }
    while (N < 1 || N > MAX);
    Forma(A, N);
    cout << "\nMatriz resultante:\n";
    Imprime(A, N);
    return 0;
}
