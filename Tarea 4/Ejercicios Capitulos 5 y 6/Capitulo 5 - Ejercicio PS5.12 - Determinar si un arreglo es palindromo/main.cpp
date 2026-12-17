#include <iostream>
using namespace std;

const int MAX = 100;

void Lectura(int V[], int N) {
    for (int I = 0; I < N; I++) {
        cout << "Elemento " << I + 1 << ": ";
        cin >> V[I];
    }
}

bool Palindromo(int V[], int N) {
    for (int I = 0; I < N / 2; I++)
        if (V[I] != V[N - 1 - I]) return false;
    return true;
}

int main() {
    int V[MAX], N;
    do { cout << "Cantidad de elementos (1-100): "; cin >> N; }
    while (N < 1 || N > MAX);
    Lectura(V, N);
    if (Palindromo(V, N)) cout << "\nEl arreglo es palindromo.\n";
    else cout << "\nEl arreglo no es palindromo.\n";
    return 0;
}
