#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese un numero entero positivo: ";
    cin >> n;
    if (n <= 0) {
        cout << "El numero debe ser positivo.\n";
        return 1;
    }
    for (int i = 1; i <= 10; ++i)
        cout << n << " x " << i << " = " << n * i << '\n';
    return 0;
}
