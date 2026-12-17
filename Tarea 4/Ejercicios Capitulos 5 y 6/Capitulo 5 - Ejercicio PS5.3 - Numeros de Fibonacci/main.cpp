#include <iostream>
using namespace std;

const int CANT = 100;

void Fibonacci(unsigned long long V[], int N) {
    V[0] = 0;
    if (N > 1) V[1] = 1;
    for (int I = 2; I < N; I++) V[I] = V[I - 1] + V[I - 2];
}

void Imprime(unsigned long long V[], int N) {
    for (int I = 0; I < N; I++)
        cout << "Elemento " << I + 1 << ": " << V[I] << '\n';
}

int main() {
    unsigned long long V[CANT];
    Fibonacci(V, CANT);
    Imprime(V, CANT);
    return 0;
}
