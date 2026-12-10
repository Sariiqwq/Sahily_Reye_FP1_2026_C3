#include <algorithm>
#include <chrono>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
#include <vector>
#include <nlohmann/json.hpp>

using json = nlohmann::json;
using namespace std;

struct Libro {
    int id{};
    string titulo, autor;
    int anio{};
};

struct Estudiante {
    int id{};
    string nombre, matricula, carrera;
};

struct Empleado {
    int id{};
    string nombre, cargo;
};

struct Prestamo {
    int id{}, libroId{}, estudianteId{}, empleadoId{};
    string fechaPrestamo, fechaLimite, fechaDevolucion;
    bool activo{true};
};

NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Libro, id, titulo, autor, anio)
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Estudiante, id, nombre, matricula, carrera)
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Empleado, id, nombre, cargo)
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Prestamo, id, libroId, estudianteId, empleadoId,
                                   fechaPrestamo, fechaLimite, fechaDevolucion, activo)

class Biblioteca {
private:
    vector<Libro> libros;
    vector<Estudiante> estudiantes;
    vector<Empleado> empleados;
    vector<Prestamo> prestamos;
    int siguienteId{1};
    const string archivo = "biblioteca.json";

    static string leerTexto(const string& mensaje) {
        string valor;
        do {
            cout << mensaje;
            getline(cin, valor);
            if (valor.empty()) cout << "El campo es obligatorio.\n";
        } while (valor.empty());
        return valor;
    }

    static int leerEntero(const string& mensaje, int minimo = 0, int maximo = 2147483647) {
        string linea;
        int valor;
        while (true) {
            cout << mensaje;
            getline(cin, linea);
            try {
                size_t usados = 0;
                valor = stoi(linea, &usados);
                if (usados == linea.size() && valor >= minimo && valor <= maximo) return valor;
            } catch (...) {}
            cout << "Ingrese un numero entero entre " << minimo << " y " << maximo << ".\n";
        }
    }

    static bool fechaValida(const string& fecha) {
        if (fecha.size() != 10 || fecha[4] != '-' || fecha[7] != '-') return false;
        try {
            int anio = stoi(fecha.substr(0, 4));
            unsigned mes = static_cast<unsigned>(stoi(fecha.substr(5, 2)));
            unsigned dia = static_cast<unsigned>(stoi(fecha.substr(8, 2)));
            chrono::year_month_day f{chrono::year{anio}, chrono::month{mes}, chrono::day{dia}};
            return f.ok() && anio >= 1900;
        } catch (...) { return false; }
    }

    static string leerFecha(const string& mensaje) {
        string fecha;
        do {
            cout << mensaje << " (AAAA-MM-DD): ";
            getline(cin, fecha);
            if (!fechaValida(fecha)) cout << "Fecha invalida. Ejemplo: 2026-12-10.\n";
        } while (!fechaValida(fecha));
        return fecha;
    }

    Libro* buscarLibro(int id) {
        auto it = find_if(libros.begin(), libros.end(), [id](const Libro& x) { return x.id == id; });
        return it == libros.end() ? nullptr : &*it;
    }
    Estudiante* buscarEstudiante(int id) {
        auto it = find_if(estudiantes.begin(), estudiantes.end(), [id](const Estudiante& x) { return x.id == id; });
        return it == estudiantes.end() ? nullptr : &*it;
    }
    Empleado* buscarEmpleado(int id) {
        auto it = find_if(empleados.begin(), empleados.end(), [id](const Empleado& x) { return x.id == id; });
        return it == empleados.end() ? nullptr : &*it;
    }
    bool libroPrestado(int id) const {
        return any_of(prestamos.begin(), prestamos.end(), [id](const Prestamo& p) { return p.libroId == id && p.activo; });
    }

    void registrarLibro() {
        Libro l;
        l.id = siguienteId++;
        l.titulo = leerTexto("Titulo: ");
        l.autor = leerTexto("Autor: ");
        l.anio = leerEntero("Anio de publicacion: ", 0, 9999);
        libros.push_back(l);
        cout << "Libro registrado. ID: " << l.id << '\n';
    }

    void listarLibros() const {
        cout << "\nID | Anio | Titulo | Autor | Estado\n";
        for (const auto& l : libros)
            cout << l.id << " | " << l.anio << " | " << l.titulo << " | " << l.autor
                 << " | " << (libroPrestado(l.id) ? "PRESTADO" : "DISPONIBLE") << '\n';
        if (libros.empty()) cout << "No hay libros registrados.\n";
    }

    void registrarEstudiante() {
        Estudiante e;
        e.id = siguienteId++;
        e.nombre = leerTexto("Nombre: ");
        e.matricula = leerTexto("Matricula: ");
        e.carrera = leerTexto("Carrera: ");
        estudiantes.push_back(e);
        cout << "Estudiante registrado. ID: " << e.id << '\n';
    }

    void listarEstudiantes() const {
        cout << "\nID | Matricula | Nombre | Carrera\n";
        for (const auto& e : estudiantes)
            cout << e.id << " | " << e.matricula << " | " << e.nombre << " | " << e.carrera << '\n';
        if (estudiantes.empty()) cout << "No hay estudiantes registrados.\n";
    }

    void registrarEmpleado() {
        Empleado e;
        e.id = siguienteId++;
        e.nombre = leerTexto("Nombre: ");
        e.cargo = leerTexto("Cargo: ");
        empleados.push_back(e);
        cout << "Empleado registrado. ID: " << e.id << '\n';
    }

    void listarEmpleados() const {
        cout << "\nID | Nombre | Cargo\n";
        for (const auto& e : empleados) cout << e.id << " | " << e.nombre << " | " << e.cargo << '\n';
        if (empleados.empty()) cout << "No hay empleados registrados.\n";
    }

    void crearPrestamo() {
        if (libros.empty() || estudiantes.empty() || empleados.empty()) {
            cout << "Primero registre al menos un libro, estudiante y empleado.\n";
            return;
        }
        listarLibros();
        int libroId = leerEntero("ID del libro: ", 1);
        if (!buscarLibro(libroId)) { cout << "Libro inexistente.\n"; return; }
        if (libroPrestado(libroId)) { cout << "Ese libro ya esta prestado.\n"; return; }
        listarEstudiantes();
        int estudianteId = leerEntero("ID del estudiante: ", 1);
        if (!buscarEstudiante(estudianteId)) { cout << "Estudiante inexistente.\n"; return; }
        listarEmpleados();
        int empleadoId = leerEntero("ID del empleado: ", 1);
        if (!buscarEmpleado(empleadoId)) { cout << "Empleado inexistente.\n"; return; }

        Prestamo p;
        p.id = siguienteId++;
        p.libroId = libroId;
        p.estudianteId = estudianteId;
        p.empleadoId = empleadoId;
        p.fechaPrestamo = leerFecha("Fecha del prestamo");
        do {
            p.fechaLimite = leerFecha("Fecha limite de devolucion");
            if (p.fechaLimite < p.fechaPrestamo)
                cout << "La fecha limite no puede ser anterior al prestamo.\n";
        } while (p.fechaLimite < p.fechaPrestamo);
        prestamos.push_back(p);
        cout << "Prestamo registrado. ID: " << p.id << '\n';
    }

    void listarPrestamos() const {
        cout << "\nID | Libro | Estudiante | Prestamo | Limite | Estado | Devolucion\n";
        for (const auto& p : prestamos) {
            const auto li = find_if(libros.begin(), libros.end(), [&](const Libro& x) { return x.id == p.libroId; });
            const auto es = find_if(estudiantes.begin(), estudiantes.end(), [&](const Estudiante& x) { return x.id == p.estudianteId; });
            cout << p.id << " | " << (li == libros.end() ? "(no encontrado)" : li->titulo)
                 << " | " << (es == estudiantes.end() ? "(no encontrado)" : es->nombre)
                 << " | " << p.fechaPrestamo << " | " << p.fechaLimite << " | "
                 << (p.activo ? "ACTIVO" : "DEVUELTO") << " | " << p.fechaDevolucion << '\n';
        }
        if (prestamos.empty()) cout << "No hay prestamos registrados.\n";
    }

    void registrarDevolucion() {
        int id = leerEntero("ID del prestamo: ", 1);
        auto it = find_if(prestamos.begin(), prestamos.end(), [id](const Prestamo& p) { return p.id == id; });
        if (it == prestamos.end()) { cout << "Prestamo inexistente.\n"; return; }
        if (!it->activo) { cout << "Este prestamo ya fue cerrado.\n"; return; }
        string fecha = leerFecha("Fecha de devolucion");
        if (fecha < it->fechaPrestamo) { cout << "La devolucion no puede ser anterior al prestamo.\n"; return; }
        it->fechaDevolucion = fecha;
        it->activo = false;
        cout << "Devolucion registrada. Libro disponible nuevamente.\n";
    }

public:
    void cargar() {
        ifstream entrada(archivo);
        if (!entrada) { cout << "No existe archivo previo; se inicia una biblioteca vacia.\n"; return; }
        try {
            json j; entrada >> j;
            siguienteId = j.value("next_id", 1);
            libros = j.value("libros", vector<Libro>{});
            estudiantes = j.value("estudiantes", vector<Estudiante>{});
            empleados = j.value("empleados", vector<Empleado>{});
            prestamos = j.value("prestamos", vector<Prestamo>{});
            cout << "Datos cargados correctamente desde " << archivo << ".\n";
        } catch (const exception& e) {
            cout << "No se pudo leer el JSON: " << e.what() << "\nSe inicia con datos vacios.\n";
            siguienteId = 1;
        }
    }

    void guardar() const {
        json j;
        j["next_id"] = siguienteId;
        j["libros"] = libros;
        j["estudiantes"] = estudiantes;
        j["empleados"] = empleados;
        j["prestamos"] = prestamos;
        ofstream salida(archivo);
        if (!salida) { cerr << "Error: no se pudo abrir " << archivo << " para escritura.\n"; return; }
        salida << setw(4) << j << '\n';
        if (salida) cout << "Informacion guardada en " << archivo << ".\n";
        else cerr << "Error al escribir el archivo JSON.\n";
    }

    void ejecutar() {
        int opcion;
        do {
            cout << "\n========================================\n"
                 << "       SISTEMA DE GESTION BIBLIOTECA\n"
                 << "========================================\n"
                 << "1. Registrar libro       2. Listar libros\n"
                 << "3. Registrar estudiante  4. Listar estudiantes\n"
                 << "5. Registrar empleado    6. Listar empleados\n"
                 << "7. Crear prestamo        8. Listar prestamos\n"
                 << "9. Registrar devolucion  0. Guardar y salir\n";
            opcion = leerEntero("Opcion: ", 0, 9);
            switch (opcion) {
                case 1: registrarLibro(); break;
                case 2: listarLibros(); break;
                case 3: registrarEstudiante(); break;
                case 4: listarEstudiantes(); break;
                case 5: registrarEmpleado(); break;
                case 6: listarEmpleados(); break;
                case 7: crearPrestamo(); break;
                case 8: listarPrestamos(); break;
                case 9: registrarDevolucion(); break;
                case 0: guardar(); break;
            }
            if (opcion != 0) { cout << "\nPresione ENTER para continuar..."; string pausa; getline(cin, pausa); }
        } while (opcion != 0);
    }
};

int main() {
    Biblioteca biblioteca;
    biblioteca.cargar();
    biblioteca.ejecutar();
    return 0;
}
