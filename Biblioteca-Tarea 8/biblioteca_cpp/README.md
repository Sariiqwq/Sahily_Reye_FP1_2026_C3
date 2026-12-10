# Sistema de gestión de biblioteca (C++20)

Proyecto de consola con interfaz TUI, memoria dinámica mediante `std::vector` y persistencia en `biblioteca.json`.

## Funcionalidades
- Registrar y listar libros.
- Registrar y listar estudiantes.
- Registrar y listar empleados.
- Crear y consultar préstamos.
- Registrar devoluciones.
- Validar campos, identificadores, disponibilidad y fechas reales (incluye años bisiestos).
- Cargar datos al iniciar y guardarlos al salir.

## Requisito externo
Se utiliza la biblioteca de cabecera `nlohmann/json` para leer y escribir JSON. No forma parte de la biblioteca estándar de C++.

### Windows con vcpkg
```powershell
vcpkg install nlohmann-json
cmake -S . -B build -DCMAKE_TOOLCHAIN_FILE="$env:VCPKG_ROOT/scripts/buildsystems/vcpkg.cmake"
cmake --build build --config Release
.\build\Release\biblioteca.exe
```

### Ubuntu/Debian
```bash
sudo apt install g++ cmake nlohmann-json3-dev
cmake -S . -B build
cmake --build build
./build/biblioteca
```

El archivo `biblioteca.json` se crea en el directorio desde el que se ejecuta el programa.

## Memoria dinámica
Los `std::vector` administran memoria dinámica automáticamente. Cuando se agregan libros, estudiantes, empleados o préstamos con `push_back`, el contenedor reserva más espacio cuando hace falta. Al destruirse el objeto `Biblioteca`, los vectores liberan sus recursos automáticamente (RAII).

## Nota de alcance
Es una aplicación TUI: la interacción se realiza en la terminal, no mediante ventanas gráficas. Las fechas se escriben en formato `AAAA-MM-DD`.
