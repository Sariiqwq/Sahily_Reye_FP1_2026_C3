#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
#include <vector>

using namespace std;

struct Cliente {
    int id;
    string nombre;
    string cedula;
    string telefono;
    string direccion;
};

struct Prestamo {
    int id;
    int idCliente;
    string vehiculo;
    double valorVehiculo;
    double precio;
    double avance;
    int meses;
    double tasaAnual;

    double montoFinanciado() const { return precio - avance; }
    double tasaMensual() const { return tasaAnual / 100.0 / 12.0; }

    double cuotaMensual() const {
        double P = montoFinanciado();
        double r = tasaMensual();
        if (r == 0.0) return P / meses;
        return P * r / (1.0 - pow(1.0 + r, -meses));
    }
};

struct FilaPago {
    int mes;
    double cuota;
    double interes;
    double capital;
    double saldo;
};

namespace util {

string trim(const string& s) {
    size_t ini = s.find_first_not_of(" \t\r\n");
    if (ini == string::npos) return "";
    size_t fin = s.find_last_not_of(" \t\r\n");
    return s.substr(ini, fin - ini + 1);
}

void limpiarEntrada() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int leerEntero(const string& msg, int minimo, int maximo) {
    while (true) {
        cout << msg;
        int v;
        if (cin >> v && v >= minimo && v <= maximo) {
            limpiarEntrada();
            return v;
        }
        cout << "  Valor invalido (rango " << minimo << " a " << maximo << ").\n";
        limpiarEntrada();
    }
}

double leerDouble(const string& msg, double minimo, double maximo = 1e12) {
    while (true) {
        cout << msg;
        double v;
        if (cin >> v && v >= minimo && v <= maximo) {
            limpiarEntrada();
            return v;
        }
        cout << "  Valor invalido (minimo " << minimo << ").\n";
        limpiarEntrada();
    }
}

string leerTexto(const string& msg, bool obligatorio = true) {
    while (true) {
        cout << msg;
        string s;
        getline(cin, s);
        s = trim(s);
        if (!s.empty() || !obligatorio) return s;
        cout << "  Este campo es obligatorio.\n";
    }
}

bool confirmar(const string& msg) {
    cout << msg;
    string s;
    getline(cin, s);
    s = trim(s);
    return !s.empty() && (s[0] == 's' || s[0] == 'S');
}

}

class GestorPrestamos {
public:
    void ejecutar() {
        cout << fixed << setprecision(2);
        while (true) {
            cout << "\n=========== SISTEMA DE PRESTAMO DE VEHICULOS ===========\n"
                 << "1. Gestion de clientes\n"
                 << "2. Crear prestamo\n"
                 << "3. Reportes\n"
                 << "0. Salir\n";
            int op = util::leerEntero("Opcion: ", 0, 3);
            switch (op) {
                case 1: menuClientes();   break;
                case 2: crearPrestamo();  break;
                case 3: menuReportes();   break;
                case 0: cout << "Hasta luego.\n"; return;
            }
        }
    }

private:
    vector<Cliente> clientes;
    vector<Prestamo> prestamos;
    int siguienteIdCliente = 1;
    int siguienteIdPrestamo = 1;

    Cliente* buscarCliente(int id) {
        for (auto& c : clientes)
            if (c.id == id) return &c;
        return nullptr;
    }

    bool clienteTienePrestamos(int idCliente) const {
        return any_of(prestamos.begin(), prestamos.end(),
                      [idCliente](const Prestamo& p) { return p.idCliente == idCliente; });
    }

    void menuClientes() {
        while (true) {
            cout << "\n--- GESTION DE CLIENTES ---\n"
                 << "1. Crear cliente\n"
                 << "2. Listar clientes\n"
                 << "3. Modificar cliente\n"
                 << "4. Borrar cliente\n"
                 << "0. Volver\n";
            int op = util::leerEntero("Opcion: ", 0, 4);
            switch (op) {
                case 1: crearCliente();     break;
                case 2: listarClientes();   break;
                case 3: modificarCliente(); break;
                case 4: borrarCliente();    break;
                case 0: return;
            }
        }
    }

    void crearCliente() {
        Cliente c;
        c.nombre    = util::leerTexto("Nombre completo: ");
        c.cedula    = util::leerTexto("Cedula / Documento: ");
        c.telefono  = util::leerTexto("Telefono: ", false);
        c.direccion = util::leerTexto("Direccion: ", false);
        c.id = siguienteIdCliente++;
        clientes.push_back(c);
        cout << "Cliente creado con ID " << c.id << ".\n";
    }

    void listarClientes() {
        if (clientes.empty()) {
            cout << "No hay clientes registrados.\n";
            return;
        }
        cout << "\n" << left
             << setw(6) << "ID" << setw(30) << "Nombre"
             << setw(16) << "Cedula" << setw(14) << "Telefono" << "\n"
             << string(66, '-') << "\n";
        for (const auto& c : clientes)
            cout << setw(6) << c.id << setw(30) << c.nombre
                 << setw(16) << c.cedula << setw(14) << c.telefono << "\n";
    }

    Cliente* seleccionarCliente() {
        if (clientes.empty()) {
            cout << "No hay clientes registrados.\n";
            return nullptr;
        }
        listarClientes();
        int id = util::leerEntero("Ingrese el ID del cliente: ", 1, 1000000);
        Cliente* c = buscarCliente(id);
        if (!c) cout << "Cliente no encontrado.\n";
        return c;
    }

    void modificarCliente() {
        Cliente* c = seleccionarCliente();
        if (!c) return;

        cout << "(Presione Enter para conservar el valor actual)\n";
        actualizarCampo("Nombre",    c->nombre);
        actualizarCampo("Cedula",    c->cedula);
        actualizarCampo("Telefono",  c->telefono);
        actualizarCampo("Direccion", c->direccion);
        cout << "Cliente actualizado.\n";
    }

    void actualizarCampo(const string& etiqueta, string& campo) {
        cout << etiqueta << " [" << campo << "]: ";
        string s;
        getline(cin, s);
        s = util::trim(s);
        if (!s.empty()) campo = s;
    }

    void borrarCliente() {
        Cliente* c = seleccionarCliente();
        if (!c) return;

        if (clienteTienePrestamos(c->id)) {
            cout << "No se puede borrar: el cliente tiene prestamos registrados.\n";
            return;
        }
        if (!util::confirmar("Confirma borrar a " + c->nombre + "? (s/n): ")) {
            cout << "Operacion cancelada.\n";
            return;
        }
        int id = c->id;
        clientes.erase(remove_if(clientes.begin(), clientes.end(),
                                 [id](const Cliente& x) { return x.id == id; }),
                       clientes.end());
        cout << "Cliente borrado.\n";
    }

    void crearPrestamo() {
        Cliente* c = seleccionarCliente();
        if (!c) return;

        Prestamo p{};
        p.idCliente     = c->id;
        p.vehiculo      = util::leerTexto("Vehiculo (marca/modelo/año): ");
        p.valorVehiculo = util::leerDouble("Valor del vehiculo: $", 0.01);
        p.precio        = util::leerDouble("Precio de venta: $", 0.01);

        do {
            p.avance = util::leerDouble("Avance (pago inicial) del cliente: $", 0.0);
            if (p.avance >= p.precio)
                cout << "  El avance debe ser menor que el precio.\n";
        } while (p.avance >= p.precio);

        p.meses     = util::leerEntero("Cantidad de meses para pagar (1-360): ", 1, 360);
        p.tasaAnual = util::leerDouble("Interes anual (%): ", 0.0, 100.0);

        double cuota = p.cuotaMensual();
        cout << "\n--- Resumen del prestamo ---\n"
             << "Monto a financiar: $" << p.montoFinanciado() << "\n"
             << "Cuota mensual:     $" << cuota << "\n"
             << "Total a pagar:     $" << cuota * p.meses + p.avance << "\n";

        if (util::confirmar("Guardar el prestamo? (s/n): ")) {
            p.id = siguienteIdPrestamo++;
            prestamos.push_back(p);
            cout << "Prestamo registrado con ID " << p.id << ".\n";
        } else {
            cout << "Prestamo cancelado.\n";
        }
    }

    void menuReportes() {
        while (true) {
            cout << "\n--- REPORTES ---\n"
                 << "1. Prestamos por cliente\n"
                 << "2. Tabla de pagos mensuales de un prestamo\n"
                 << "0. Volver\n";
            int op = util::leerEntero("Opcion: ", 0, 2);
            switch (op) {
                case 1: reportePrestamosPorCliente(); break;
                case 2: reporteTablaPagos();          break;
                case 0: return;
            }
        }
    }

    void reportePrestamosPorCliente() {
        if (clientes.empty()) {
            cout << "No hay clientes registrados.\n";
            return;
        }
        for (const auto& c : clientes) {
            cout << "\n==========================================================\n"
                 << "Cliente #" << c.id << ": " << c.nombre
                 << " | Cedula: " << c.cedula << "\n"
                 << "----------------------------------------------------------\n";

            int n = 0;
            double totalFinanciado = 0.0;
            for (const auto& p : prestamos) {
                if (p.idCliente != c.id) continue;
                ++n;
                totalFinanciado += p.montoFinanciado();
                cout << "Prestamo #" << p.id << " | Vehiculo: " << p.vehiculo << "\n"
                     << "   Valor vehiculo: $" << p.valorVehiculo
                     << "   Precio: $" << p.precio
                     << "   Avance: $" << p.avance << "\n"
                     << "   Financiado: $" << p.montoFinanciado()
                     << "   Plazo: " << p.meses << " meses"
                     << "   Interes anual: " << p.tasaAnual << "%\n"
                     << "   Cuota mensual: $" << p.cuotaMensual() << "\n";
            }
            if (n == 0)
                cout << "   Sin prestamos registrados.\n";
            else
                cout << "   Total prestamos: " << n
                     << " | Monto financiado total: $" << totalFinanciado << "\n";
        }
    }

    void reporteTablaPagos() {
        if (prestamos.empty()) {
            cout << "No hay prestamos registrados.\n";
            return;
        }

        cout << "\n" << left << setw(6) << "ID" << setw(28) << "Cliente"
             << "Vehiculo\n" << string(70, '-') << "\n";
        for (const auto& p : prestamos) {
            Cliente* c = buscarCliente(p.idCliente);
            cout << setw(6) << p.id << setw(28) << (c ? c->nombre : "(desconocido)")
                 << p.vehiculo << "\n";
        }

        int id = util::leerEntero("\nID del prestamo: ", 1, 1000000);
        auto it = find_if(prestamos.begin(), prestamos.end(),
                          [id](const Prestamo& p) { return p.id == id; });
        if (it == prestamos.end()) {
            cout << "Prestamo no encontrado.\n";
            return;
        }

        const Prestamo& p = *it;
        Cliente* c = buscarCliente(p.idCliente);
        cout << "\nCliente: " << (c ? c->nombre : "(desconocido)")
             << " | Vehiculo: " << p.vehiculo << "\n"
             << "Monto financiado: $" << p.montoFinanciado()
             << " | Interes anual: " << p.tasaAnual << "%"
             << " | Plazo: " << p.meses << " meses\n\n";

        cout << right << setw(6) << "Mes" << setw(14) << "Cuota"
             << setw(14) << "Interes" << setw(14) << "Capital"
             << setw(16) << "Saldo" << "\n"
             << string(64, '-') << "\n";

        double totalCuotas = 0.0, totalIntereses = 0.0;
        for (const auto& f : generarTablaPagos(p)) {
            cout << setw(6) << f.mes << setw(14) << f.cuota
                 << setw(14) << f.interes << setw(14) << f.capital
                 << setw(16) << f.saldo << "\n";
            totalCuotas    += f.cuota;
            totalIntereses += f.interes;
        }
        cout << string(64, '-') << "\n"
             << "Total pagado: $" << totalCuotas
             << " | Total intereses: $" << totalIntereses << "\n";
    }

    vector<FilaPago> generarTablaPagos(const Prestamo& p) {
        vector<FilaPago> tabla;
        double saldo = p.montoFinanciado();
        double r = p.tasaMensual();
        double cuotaFija = p.cuotaMensual();

        for (int m = 1; m <= p.meses; ++m) {
            double interes = saldo * r;
            double cuota = cuotaFija;
            double capital = cuota - interes;

            if (m == p.meses) {
                capital = saldo;
                cuota = capital + interes;
            }

            saldo -= capital;
            if (fabs(saldo) < 0.005) saldo = 0.0;
            tabla.push_back({m, cuota, interes, capital, saldo});
        }
        return tabla;
    }
};

int main() {
    GestorPrestamos gestor;
    gestor.ejecutar();
    return 0;
}
