#include <iostream>
using namespace std;

const int MAX = 100;

void Lectura(int V[], int N, const char NOM[]) {
    for (int I = 0; I < N; I++) {
        cout << NOM << "[" << I << "]: ";
        cin >> V[I];
    }
}

void OrdenaDesc(int V[], int N) {
    for (int I = 0; I < N - 1; I++)
        for (int J = I + 1; J < N; J++)
            if (V[I] < V[J]) {
                int AUX = V[I]; V[I] = V[J]; V[J] = AUX;
            }
}

void Imprime(int V[], int N) {
    for (int I = 0; I < N; I++) cout << V[I] << " ";
    cout << '\n';
}

int main() {
    int V1[MAX], V2[MAX], V3[2 * MAX], N, M;
    do { cout << "Cantidad de V1 (1-100): "; cin >> N; } while (N < 1 || N > MAX);
    do { cout << "Cantidad de V2 (1-100): "; cin >> M; } while (M < 1 || M > MAX);
    cout << "\nLectura de V1\n"; Lectura(V1, N, "V1");
    cout << "\nLectura de V2\n"; Lectura(V2, M, "V2");
    for (int I = 0; I < N; I++) V3[I] = V1[I];
    for (int I = 0; I < M; I++) V3[N + I] = V2[I];
    OrdenaDesc(V3, N + M);
    cout << "\nArreglo mezclado en orden descendente:\n";
    Imprime(V3, N + M);
    return 0;
}
