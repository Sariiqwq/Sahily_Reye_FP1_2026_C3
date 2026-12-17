#include <iostream>
using namespace std;

const int MAX = 100;

void Lectura(int V[], int &N) {
    do {
        cout << "Cantidad de elementos (0-100): ";
        cin >> N;
    } while (N < 0 || N > MAX);
    for (int I = 0; I < N; I++) {
        do {
            cout << "Elemento " << I + 1 << " (orden creciente): ";
            cin >> V[I];
            if (I > 0 && V[I] < V[I - 1])
                cout << "Debe ser mayor o igual que el anterior.\n";
        } while (I > 0 && V[I] < V[I - 1]);
    }
}

void Inserta(int V[], int &N, int ELE) {
    if (N == MAX) {
        cout << "El arreglo esta lleno.\n";
        return;
    }
    int POS = 0;
    while (POS < N && V[POS] < ELE) POS++;
    if (POS < N && V[POS] == ELE) {
        cout << "No se permiten elementos repetidos.\n";
        return;
    }
    for (int I = N; I > POS; I--) V[I] = V[I - 1];
    V[POS] = ELE;
    N++;
    cout << "Elemento insertado.\n";
}

void Elimina(int V[], int &N, int ELE) {
    int POS = 0;
    while (POS < N && V[POS] < ELE) POS++;
    if (POS == N || V[POS] != ELE) {
        cout << "El elemento no existe.\n";
        return;
    }
    for (int I = POS; I < N - 1; I++) V[I] = V[I + 1];
    N--;
    cout << "Elemento eliminado.\n";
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
