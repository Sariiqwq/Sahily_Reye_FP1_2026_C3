#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese N: ";
    cin >> n;
    if (n < 1) { cout << "N debe ser positivo.\n"; return 1; }
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= i; ++j) cout << j << (j == i ? "" : " ");
        cout << '\n';
    }
    for (int i = n-1; i >= 1; --i) {
        for (int j = 1; j <= i; ++j) cout << j << (j == i ? "" : " ");
        cout << '\n';
    }
    return 0;
}
