#include <iostream>
using namespace std;

const int MAX = 100;

void Lectura(int V[], int N) {
    for (int I = 0; I < N; I++) {
        cout << "Ingrese el elemento " << I + 1 << " (en orden ascendente): ";
        cin >> V[I];
    }
}

int SinRepetidos(int V[], int N) {
    if (N == 0) return 0;
    int K = 1;
    for (int I = 1; I < N; I++) {
        if (V[I] != V[K - 1]) V[K++] = V[I];
    }
    return K;
}

void Imprime(int V[], int N) {
    for (int I = 0; I < N; I++) cout << V[I] << " ";
    cout << '\n';
}

int main() {
    int V[MAX], N;
    do {
        cout << "Ingrese N (1-100): ";
        cin >> N;
    } while (N < 1 || N > MAX);

    Lectura(V, N);
    N = SinRepetidos(V, N);
    cout << "\nArreglo sin elementos repetidos:\n";
    Imprime(V, N);
    return 0;
}
