#include <iostream>
using namespace std;

const int MAX = 100;

void Lectura(int V[], int N) {
    for (int I = 0; I < N; I++) {
        cout << "Ingrese el elemento " << I + 1 << ": ";
        cin >> V[I];
    }
}

void Cuenta(int V[], int N, int &POS, int &NEG, int &NUL) {
    POS = NEG = NUL = 0;
    for (int I = 0; I < N; I++) {
        if (V[I] > 0) POS++;
        else if (V[I] < 0) NEG++;
        else NUL++;
    }
}

int main() {
    int V[MAX], N, POS, NEG, NUL;
    do {
        cout << "Ingrese la cantidad de elementos (1-100): ";
        cin >> N;
    } while (N < 1 || N > MAX);

    Lectura(V, N);
    Cuenta(V, N, POS, NEG, NUL);

    cout << "\nCantidad de positivos: " << POS;
    cout << "\nCantidad de negativos: " << NEG;
    cout << "\nCantidad de nulos: " << NUL << '\n';
    return 0;
}
