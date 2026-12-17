#include <iostream>
using namespace std;

const int MAX = 100;

void Lectura(int V[], int &N) {
    do {
        cout << "Cantidad de elementos (0-100): ";
        cin >> N;
    } while (N < 0 || N > MAX);
    for (int I = 0; I < N; I++) {
        cout << "Elemento " << I + 1 << ": ";
        cin >> V[I];
    }
}

int Busca(int V[], int N, int ELE) {
    for (int I = 0; I < N; I++)
        if (V[I] == ELE) return I;
    return -1;
}

void Inserta(int V[], int &N, int ELE) {
    if (N == MAX) {
        cout << "El arreglo esta lleno.\n";
    } else if (Busca(V, N, ELE) != -1) {
        cout << "No se permiten elementos repetidos.\n";
    } else {
        V[N++] = ELE;
        cout << "Elemento insertado.\n";
    }
}

void Elimina(int V[], int &N, int ELE) {
    int POS = Busca(V, N, ELE);
    if (POS == -1) cout << "El elemento no existe.\n";
    else {
        V[POS] = V[N - 1];
        N--;
        cout << "Elemento eliminado.\n";
    }
}

void Imprime(int V[], int N) {
    for (int I = 0; I < N; I++) cout << V[I] << " ";
    cout << '\n';
}

int main() {
    int V[MAX], N, ELE, OPC;
    Lectura(V, N);
    do {
        cout << "\n1. Insertar\n2. Eliminar\n3. Terminar\nOpcion: ";
        cin >> OPC;
        if (OPC == 1 || OPC == 2) {
            cout << "Elemento: ";
            cin >> ELE;
            if (OPC == 1) Inserta(V, N, ELE);
            else Elimina(V, N, ELE);
            cout << "Arreglo actual: ";
            Imprime(V, N);
        }
    } while (OPC != 3);
    return 0;
}
