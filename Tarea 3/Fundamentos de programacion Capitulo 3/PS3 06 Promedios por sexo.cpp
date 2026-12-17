#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, sexo;
    double peso, altura;
    double pesoH = 0, alturaH = 0, pesoM = 0, alturaM = 0;
    int hombres = 0, mujeres = 0;
    cout << "Cantidad de personas: ";
    cin >> n;
    if (n < 1) {
        cout << "N debe ser mayor que cero.\n";
        return 1;
    }
    for (int i = 1; i <= n; ++i) {
        cout << "Persona " << i << " - peso, altura y sexo (1 hombre, 0 mujer): ";
        cin >> peso >> altura >> sexo;
        if (peso <= 0 || altura <= 0 || (sexo != 0 && sexo != 1)) {
            cout << "Datos invalidos. Vuelva a ejecutar el programa.\n";
            return 1;
        }
        if (sexo == 1) { pesoH += peso; alturaH += altura; ++hombres; }
        else { pesoM += peso; alturaM += altura; ++mujeres; }
    }
    cout << fixed << setprecision(2);
    if (hombres) cout << "Hombres - peso promedio: " << pesoH/hombres
                     << ", altura promedio: " << alturaH/hombres << '\n';
    else cout << "No se registraron hombres.\n";
    if (mujeres) cout << "Mujeres - peso promedio: " << pesoM/mujeres
                      << ", altura promedio: " << alturaM/mujeres << '\n';
    else cout << "No se registraron mujeres.\n";
    return 0;
}
