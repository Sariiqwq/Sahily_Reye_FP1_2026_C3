#include <iostream>
using namespace std;

int a, b, c, d;

int pal(int x, int y) {
    int cLocal;
    b = x * y;
    cLocal = b + y;
    x++;
    y = y * (y + 1);
    cout << b << " " << cLocal << " " << x << " " << y << '\n';
    return x;
}

int main() {
    a = 2;
    c = 3;
    d = 5;

    a = pal(c, d);
    cout << a << " " << b << " " << c << " " << d << '\n';

    b = 4;
    b = pal(b, a);
    cout << a << " " << b << " " << c << " " << d << '\n';
    return 0;
}

/*
Salida:
15 20 4 30
4 15 3 5
16 20 5 20
5 16 3 5

Se utiliza una variable local cLocal para representar la variable local
llamada c del ejercicio original, evitando confundirla con la global.
*/
