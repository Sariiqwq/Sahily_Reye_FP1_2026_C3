# Especificación: Gestión de biblioteca

## Requisitos

### Requisito: Gestión de libros
El sistema DEBE permitir registrar libros con identificador, título, autor y año, y mostrar los libros registrados junto con su disponibilidad.

#### Escenario: Registrar un libro
- DADO que el usuario selecciona registrar libro
- CUANDO introduce título, autor y año válidos
- ENTONCES el sistema asigna un ID y agrega el libro a la colección.

### Requisito: Gestión de estudiantes
El sistema DEBE permitir registrar y consultar estudiantes con ID, nombre, matrícula y carrera.

#### Escenario: Registrar estudiante
- DADO que el usuario selecciona registrar estudiante
- CUANDO introduce los campos obligatorios
- ENTONCES el sistema crea el registro con un ID.

### Requisito: Gestión de empleados
El sistema DEBE permitir registrar y consultar empleados con ID, nombre y cargo.

#### Escenario: Registrar empleado
- DADO que el usuario selecciona registrar empleado
- CUANDO introduce los campos obligatorios
- ENTONCES el sistema crea el registro con un ID.

### Requisito: Préstamos
El sistema DEBE permitir crear préstamos vinculados a un libro, estudiante y empleado existentes.

#### Escenario: Prestar un libro disponible
- DADO que el libro, estudiante y empleado existen
- Y el libro no tiene un préstamo activo
- CUANDO se introducen fechas válidas y una fecha límite no anterior al préstamo
- ENTONCES se registra el préstamo como activo.

#### Escenario: Evitar préstamo duplicado
- DADO que un libro tiene un préstamo activo
- CUANDO se intenta prestar ese mismo libro
- ENTONCES el sistema rechaza la operación.

### Requisito: Devoluciones
El sistema DEBE permitir cerrar un préstamo activo registrando la fecha de devolución.

#### Escenario: Devolver un libro
- DADO que el préstamo existe y está activo
- Y la fecha de devolución no es anterior a la fecha del préstamo
- CUANDO el usuario confirma la fecha
- ENTONCES el préstamo cambia a estado devuelto.

### Requisito: Validación de fechas
El sistema DEBE aceptar fechas reales con formato AAAA-MM-DD y rechazar fechas inexistentes o fuera del formato.

### Requisito: Persistencia JSON
El sistema DEBE cargar los registros desde `biblioteca.json` al iniciar y guardar las colecciones al salir mediante la opción correspondiente.

### Requisito: Interfaz TUI
El sistema DEBE presentar un menú textual que permita acceder a los módulos y volver al menú principal después de cada operación.
