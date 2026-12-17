#include <iostream>
using namespace std;

/* Figura numerica.
   Genera la figura indicada en el problema PS3.19 del libro. */

int main(void)
{
    int I, J, N, D;
    N = 10;
    for (I = 1; I <= N; I++)
    {
        for (J = 0; J < I; J++)
        {
            D = (I + J) % 10;
            cout << D;
        }
        for (J = I - 2; J >= 0; J--)
        {
            D = (I + J) % 10;
            cout << D;
        }
        cout << '\n';
    }
}
