# Propuesta: Sistema TUI de gestión de biblioteca

## Objetivo
Desarrollar una aplicación de consola en C++20 que permita administrar libros, estudiantes, empleados y el ciclo de préstamos y devoluciones, conservando los datos en un archivo JSON.

## Problema
El registro manual dificulta consultar la disponibilidad de libros, identificar responsables de préstamos y conservar un historial básico de devoluciones.

## Alcance
- Interfaz de texto tipo TUI mediante un menú numerado.
- Registro y consulta de libros, estudiantes y empleados.
- Registro, consulta y cierre de préstamos.
- Validación de identificadores, campos obligatorios y fechas.
- Persistencia local en `biblioteca.json`.
- Uso de memoria dinámica administrada por `std::vector`.

## Fuera de alcance
- Interfaz gráfica de ventanas.
- Base de datos SQL o almacenamiento en la nube.
- Inicio de sesión, roles y permisos.
- Renovaciones, multas, reservas y reportes avanzados.

## Criterios de éxito
El usuario puede registrar las entidades, prestar un libro disponible, impedir un préstamo duplicado, registrar su devolución y recuperar los datos después de reiniciar la aplicación.
