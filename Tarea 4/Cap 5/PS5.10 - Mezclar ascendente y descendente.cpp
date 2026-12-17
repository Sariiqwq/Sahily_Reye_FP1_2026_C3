#include <iostream>
using namespace std;

const int MAX = 100;

void LecturaAsc(int V[], int N, const char NOM[]) {
    for (int I = 0; I < N; I++) {
        do {
            cout << NOM << "[" << I << "] (ascendente): ";
            cin >> V[I];
            if (I > 0 && V[I] < V[I - 1]) cout << "Orden incorrecto.\n";
        } while (I > 0 && V[I] < V[I - 1]);
    }
}

void LecturaDesc(int V[], int N, const char NOM[]) {
    for (int I = 0; I < N; I++) {
        do {
            cout << NOM << "[" << I << "] (descendente): ";
            cin >> V[I];
            if (I > 0 && V[I] > V[I - 1]) cout << "Orden incorrecto.\n";
        } while (I > 0 && V[I] > V[I - 1]);
    }
}

void Mezcla(int A[], int N, int B[], int M, int C[]) {
    int I = 0, J = M - 1, K = 0;
    while (I < N && J >= 0)
        C[K++] = (A[I] <= B[J]) ? A[I++] : B[J--];
    while (I < N) C[K++] = A[I++];
    while (J >= 0) C[K++] = B[J--];
}

void Imprime(int V[], int N) {
    for (int I = 0; I < N; I++) cout << V[I] << " ";
    cout << '\n';
}

int main() {
    int A[MAX], B[MAX], C[2 * MAX], N, M;
    do { cout << "Cantidad de A (1-100): "; cin >> N; } while (N < 1 || N > MAX);
    do { cout << "Cantidad de B (1-100): "; cin >> M; } while (M < 1 || M > MAX);
    LecturaAsc(A, N, "A"); LecturaDesc(B, M, "B");
    Mezcla(A, N, B, M, C);
    cout << "\nArreglo resultante ascendente:\n"; Imprime(C, N + M);
    return 0;
}
