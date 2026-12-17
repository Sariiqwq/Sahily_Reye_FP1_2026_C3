#include <iostream>
using namespace std;

/* Expresion.
   El enunciado pide valores enteros positivos que cumplan:
   7*T^4 - 6*P^3 + 12*R^5 < 5850.
   Como P tiene signo negativo, existen infinitos valores que cumplen la
   desigualdad. Por eso se solicitan limites para mostrar una parte finita. */

int main(void)
{
    int T, P, R, MT, MP, MR;
    long long RES;

    cout << "Limite maximo para T, P y R: ";
    cin >> MT >> MP >> MR;

    for (T = 1; T <= MT; T++)
        for (P = 1; P <= MP; P++)
            for (R = 1; R <= MR; R++)
            {
                RES = 7LL*T*T*T*T - 6LL*P*P*P + 12LL*R*R*R*R*R;
                if (RES < 5850)
                    cout << "T = " << T << " P = " << P << " R = " << R
                         << " Resultado = " << RES << '\n';
            }
}
