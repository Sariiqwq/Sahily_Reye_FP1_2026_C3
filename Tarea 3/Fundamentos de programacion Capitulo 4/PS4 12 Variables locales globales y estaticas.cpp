#include <iostream>
using namespace std;

long long K = 5;

long long f1() {
    K *= K;
    return K;
}

int f2() {
    int K = 3;
    K++;
    return K;
}

int f3() {
    static int K = 6;
    K += 3;
    return K;
}

long long f4() {
    int K = 4;
    return K + ::K;
}

int main() {
    for (int i = 1; i <= 4; i++) {
        cout << "\nIteracion " << i << '\n';
        cout << "El resultado de la funcion f1 es: " << f1() << '\n';
        cout << "El resultado de la funcion f2 es: " << f2() << '\n';
        cout << "El resultado de la funcion f3 es: " << f3() << '\n';
        cout << "El resultado de la funcion f4 es: " << f4() << '\n';
    }
    return 0;
}

/*
Se usa long long para la variable global K porque el ejercicio la multiplica
por si misma en cada vuelta y el valor supera el rango de int.
*/
