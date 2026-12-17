#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese dos numeros naturales: ";
    cin >> a >> b;
    if (a < 0 || b < 0 || (a == 0 && b == 0)) {
        cout << "Ingrese naturales; al menos uno debe ser distinto de cero.\n";
        return 1;
    }
    int x = a, y = b;
    while (y != 0) {
        int r = x % y;
        x = y;
        y = r;
    }
    cout << "MCD(" << a << ", " << b << ") = " << x << '\n';
    return 0;
}
