# Diseño técnico

## Arquitectura
Aplicación monolítica de consola organizada en una clase `Biblioteca`, con estructuras de dominio independientes.

## Modelo de datos
- `Libro`: id, titulo, autor, anio.
- `Estudiante`: id, nombre, matricula, carrera.
- `Empleado`: id, nombre, cargo.
- `Prestamo`: id, libroId, estudianteId, empleadoId, fechaPrestamo, fechaLimite, fechaDevolucion, activo.

## Memoria dinámica
Los cuatro conjuntos se almacenan en `std::vector`. `push_back` incorpora registros y permite que el contenedor gestione sus reservas de memoria. La liberación se realiza automáticamente mediante RAII al destruirse la instancia.

## Persistencia
`nlohmann/json` convierte las estructuras a JSON y viceversa. El programa carga `biblioteca.json` al iniciar y lo sobrescribe al seleccionar Guardar y salir.

## Flujo de préstamo
1. Comprobar que existan libros, estudiantes y empleados.
2. Seleccionar un libro y verificar que exista y no tenga préstamo activo.
3. Seleccionar estudiante y empleado existentes.
4. Solicitar fecha de préstamo y fecha límite válidas.
5. Crear el préstamo con estado activo.

## Flujo de devolución
1. Buscar el préstamo por ID.
2. Comprobar que exista y siga activo.
3. Validar que la fecha de devolución no sea anterior a la fecha de préstamo.
4. Guardar la fecha y cambiar el estado a devuelto.

## Decisiones y límites
- C++20 permite validar fechas reales con `std::chrono::year_month_day`.
- `std::vector` cumple el requisito de memoria dinámica sin gestionar manualmente `new` y `delete`.
- La TUI se ejecuta en una terminal; no es una GUI de ventanas.
- El JSON se guarda al salir desde el menú. Un cierre forzado antes de guardar puede perder los cambios de esa sesión.
- La aplicación requiere la dependencia externa `nlohmann/json`.
