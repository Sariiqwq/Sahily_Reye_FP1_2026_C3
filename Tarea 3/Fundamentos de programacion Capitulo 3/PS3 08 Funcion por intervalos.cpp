#include <iostream>
using namespace std;

// Se transcribio la funcion por tramos del libro; fuera de [0,60], F(Y)=0.
long double evaluar(long double y) {
    if (y >= 0 && y <= 15)
        return y*y + 15;
    if (y > 15 && y <= 30)
        return y*y*y - y*y + 12;
    if (y > 30 && y <= 60)
        return (4*y*y*y) / (y*y + 8);
    return 0;
}

int main() {
    int n;
    cout << "Cantidad de valores Y: ";
    cin >> n;
    if (n < 1) {
        cout << "N debe ser mayor que cero.\n";
        return 1;
    }
    for (int i = 1; i <= n; ++i) {
        long double y;
        cout << "Y" << i << ": ";
        cin >> y;
        cout << "F(" << y << ") = " << evaluar(y) << '\n';
    }
    return 0;
}
