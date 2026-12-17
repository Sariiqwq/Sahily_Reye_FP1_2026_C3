#include <iostream>
#include <iomanip>
using namespace std;

/* Funcion por intervalos.
   El programa evalua la funcion para N valores de Y. */

double funcion(double Y)
{
    if (Y >= 0 && Y <= 15)
        return Y * Y + 15;
    else if (Y > 15 && Y <= 30)
        return Y * Y * Y - Y * Y + 12;
    else if (Y > 30 && Y <= 60)
        return (4 * Y * Y * Y) / (Y * Y) + 8;
    else
        return 0;
}

int main(void)
{
    int N, I, Y;
    cout << "Ingrese la cantidad de valores: ";
    cin >> N;

    for (I = 1; I <= N; I++)
    {
        cout << "Ingrese Y" << I << ": ";
        cin >> Y;
        cout << "F(" << Y << ") = " << funcion(Y) << '\n';
    }
}
