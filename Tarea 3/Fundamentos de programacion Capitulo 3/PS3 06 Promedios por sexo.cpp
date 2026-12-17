#include <iostream>
#include <iomanip>
using namespace std;

/* Promedios por sexo.
   El programa obtiene el promedio del peso y de la altura de las personas
   mayores o iguales a 18 anos, separando hombres y mujeres.
   Se solicita la edad porque el enunciado exige considerar edad >= 18,
   aunque no aparece en la lista original de datos. */

int main(void)
{
    int N, I, EDAD, SEX, CH = 0, CM = 0;
    double PES, ALT, SPH = 0, SAH = 0, SPM = 0, SAM = 0;

    cout << "Ingrese el numero de personas: ";
    cin >> N;

    for (I = 1; I <= N; I++)
    {
        cout << "Edad, peso, altura y sexo (1 hombre, 0 mujer) de la persona " << I << ": ";
        cin >> EDAD >> PES >> ALT >> SEX;

        if (EDAD >= 18)
        {
            if (SEX == 1)
            {
                SPH += PES;
                SAH += ALT;
                CH++;
            }
            else if (SEX == 0)
            {
                SPM += PES;
                SAM += ALT;
                CM++;
            }
        }
    }

    cout << fixed << setprecision(2);
    if (CH > 0)
        cout << "Hombres adultos - peso promedio: " << SPH / CH
             << " altura promedio: " << SAH / CH << '\n';
    else
        cout << "No se registraron hombres adultos.\n";

    if (CM > 0)
        cout << "Mujeres adultas - peso promedio: " << SPM / CM
             << " altura promedio: " << SAM / CM << '\n';
    else
        cout << "No se registraron mujeres adultas.\n";
}
