# Rúbrica – Práctica integradora: Sistema de alquiler de herramientas

Rúbrica para revisar el **programa en C** de `talleres/Practica_Integradora_Alquiler/`.
Tiene el mismo formato de niveles que `RC1_rubrica.md`, pero los criterios son del código,
porque esta práctica no pide informe.

| Criterio | Excelente | Muy bueno | Bueno | Regular | Insuficiente |
|---|---|---|---|---|---|
| **1. Compilación y entrega** | Compila sin errores con `gcc main.c funciones.c -o main.exe`. Entrega `main.c`, `funciones.c`, `funciones.h` y `main.exe`, y nada impide subir el `.exe`. | Compila sin errores. Falta un detalle menor de la entrega. | Compila con avisos que no afectan el funcionamiento. | Compila solo después de corregir algo pequeño. | No compila o faltan archivos. |
| **2. Requerimientos funcionales** (las 10 opciones) | Las 10 opciones funcionan y dan los resultados de la tabla de prueba. | Funcionan 9 opciones. | Funcionan 7 u 8 opciones. | Funcionan 5 o 6 opciones. | Funcionan menos de 5 opciones. |
| **3. Cálculos** (días, descuento, total, ganancias, mayor/menor, promedio) | Todos dan el resultado esperado: 67.50, 54.40, 121.90 y 11.83, y cobra 1 día si los días dan 0. | Un cálculo secundario falla en un caso borde. | Un cálculo principal falla. | Fallan varios cálculos. | No hay cálculos o están todos mal. |
| **4. Validaciones y casos de error** | Valida letras y rangos, el día de devolución desde el de alquiler, los nombres repetidos al registrar y al editar, "No hay herramientas registradas", el arreglo lleno, no alquilar dos veces, no devolver una disponible y no eliminar una alquilada. | Falta 1 validación. | Faltan 2 o 3 validaciones. | Solo valida algunas entradas numéricas. | No valida. |
| **5. Arreglos, punteros y funciones** | Usa arreglos paralelos con un contador. Pasa punteros en los parámetros (`int *cont`, `float *ganancias`, `char nombres[][30]`). La búsqueda es propia con `for` + `strcmp`. Al eliminar corre todos los arreglos. `main.c` tiene solo el menú. | Hay un detalle de paso de parámetros mejorable. | Parte de la lógica está repetida en `main`. | Casi todo está en `main`. | No usa funciones. |
| **6. Restricciones** | No usa `struct`, `malloc`, `#define`, archivos, `qsort`, `bsearch` ni `stdlib.h`. | — | — | Usa una sola cosa no permitida. | Usa varias cosas no permitidas. |
| **7. Estilo del curso** | Todo en español sin tildes ni ñ, sin comentarios, con camelCase y un solo estilo de llaves. Tiene `default` con "No existe la opcion" y `Salir` con `return 0;`. | Hay 1 o 2 detalles de estilo. | Hay varios detalles de estilo. | El estilo es muy distinto al del curso. | No sigue el estilo. |

## Cómo apuntar a EXCELENTE

- Probar con la tabla de datos de `consigna.md` y comparar resultado por resultado.
- Probar los errores a propósito: letras en un número, nombre repetido, alquilar dos veces,
  devolver una herramienta disponible, eliminar una alquilada, día de devolución menor que
  el de alquiler.
- No subir un `.gitignore` con `*.exe`, porque así el ejecutable no se sube al repositorio.
