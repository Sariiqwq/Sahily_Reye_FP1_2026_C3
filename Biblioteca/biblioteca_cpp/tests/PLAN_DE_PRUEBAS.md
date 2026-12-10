# Plan de pruebas funcionales

| ID | Caso | Datos/acción | Resultado esperado |
|---|---|---|---|
| P01 | Registrar libro | Título, autor y año válidos | Libro creado con ID único |
| P02 | Campo vacío | Dejar título vacío | Solicita nuevamente el campo |
| P03 | Registrar estudiante | Nombre, matrícula y carrera | Estudiante creado |
| P04 | Registrar empleado | Nombre y cargo | Empleado creado |
| P05 | Préstamo correcto | IDs existentes, libro libre y fechas válidas | Préstamo activo creado |
| P06 | Libro ya prestado | Intentar prestar el mismo libro otra vez | Operación rechazada |
| P07 | Libro inexistente | Introducir ID de libro desconocido | Operación rechazada |
| P08 | Fecha imposible | Introducir 2026-02-30 | Fecha rechazada |
| P09 | Fecha límite anterior | Fecha límite menor que préstamo | Se solicita otra fecha |
| P10 | Devolución correcta | ID activo y fecha válida | Préstamo pasa a DEVUELTO |
| P11 | Devolución repetida | Intentar cerrar préstamo devuelto | Operación rechazada |
| P12 | Persistencia | Guardar, cerrar y abrir de nuevo | Los datos se recuperan del JSON |

## Estrategia
1. Ejecutar cada caso de forma independiente y anotar el resultado.
2. Probar tanto datos válidos como inválidos (pruebas negativas).
3. Comprobar la integración entre libros, personas y préstamos.
4. Verificar el contenido de `biblioteca.json` después de guardar.
5. Repetir la carga después de reiniciar la aplicación.

La implementación debe probarse en el mismo sistema operativo y compilador donde se realizará la demostración.
