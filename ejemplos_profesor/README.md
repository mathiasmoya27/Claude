# Ejemplos del profesor

Copias del código del profesor Carlos Andrés Guaita Ayala, tal como está publicado en sus
repositorios. Sirven para **imitar la forma de escribir**, no para copiar la lógica tal cual.

| Carpeta | Origen | Qué enseña |
|---|---|---|
| `S4_Grupo1/` | Trabajo de clase (semana 4) | Menú de inventario en un solo archivo, validación con `while (scanf(...) != 1)` |
| `Semana62/` | github.com/carlosguaita/Semana62 | Función `validarFloat`: prototipo arriba de `main` y definición abajo |
| `Semana722/` | github.com/carlosguaita/Semana722 | Primer programa en 3 archivos (hotel), `validarFloatRango`, `leerCadena` |
| `Semana86/` | github.com/carlosguaita/Semana86 | **El estilo más reciente**: punteros en los parámetros, `char titulos[][100]`, registrar varios a la vez, operador ternario |

## Errores conocidos (NO copiarlos)

- **Semana722:**
  - `main.c` está vacío.
  - `leerCadena` usa `fgetc` en vez de `fgets`.
  - Los días se calculan invertidos (`diasEntrada - diaSalida`).
  - `descuento` se usa sin inicializar.
  - Faltan prototipos en `funciones.h`.
- **Semana62:** `scanf("%s",&ID)` lleva un `&` que sobra.
- **Semana86:**
  - El menú está incompleto: no tiene Salir y el `default` está vacío.
  - `validarFloatRango(1,9)` es un rango fijo que puede pasarse del tamaño del arreglo.
