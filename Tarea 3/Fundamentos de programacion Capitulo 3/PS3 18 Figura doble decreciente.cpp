#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese N: ";
    cin >> n;
    if (n < 1) { cout << "N debe ser positivo.\n"; return 1; }
    for (int i = n; i >= 1; --i) {
        for (int j = 1; j <= i; ++j) cout << j << ' ';
        cout << "    ";
        for (int j = i; j >= 1; --j) cout << j << (j == 1 ? "" : " ");
        cout << '\n';
    }
    return 0;
}
