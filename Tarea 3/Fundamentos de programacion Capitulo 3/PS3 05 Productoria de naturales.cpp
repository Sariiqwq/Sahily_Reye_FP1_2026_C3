#include <iostream>
using namespace std;

int main() {
    int n;
    unsigned long long producto = 1;
    cout << "Ingrese N: ";
    cin >> n;
    if (n < 1 || n > 20) {
        cout << "Use un valor de N entre 1 y 20 para evitar desbordamiento.\n";
        return 1;
    }
    for (int i = 1; i <= n; ++i)
        producto *= static_cast<unsigned long long>(i);
    cout << "Productoria de los primeros " << n << " naturales: " << producto << '\n';
    return 0;
}
