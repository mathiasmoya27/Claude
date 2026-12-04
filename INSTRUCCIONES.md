# Instrucciones para Claude – Programación 1 (C)

Estas instrucciones se aplican a **todo ejercicio, taller o proyecto en C** de la materia
Programación 1 (ISWZ1102, profesor Carlos Andrés Guaita Ayala).

## Regla principal

Cuando te pida resolver un problema, **en especial si tiene varios parámetros, datos o
requerimientos** (por ejemplo: productos con demanda, stock, tiempos y costos; un menú con
varias opciones; restricciones del enunciado), **antes de escribir código lee TODO el
contexto de esta carpeta**:

1. `estilo/GUIA_ESTILO.md`: la forma de escribir del profesor. Es obligatoria.
2. `ejemplos_profesor/`: el código real del profesor. Imita su forma, no sus errores
   (ver `ejemplos_profesor/README.md`).
3. `talleres/`: talleres anteriores con su consigna y su solución. Úsalos como modelo de
   un trabajo completo.
4. `rubricas/`: cómo se califica. La solución tiene que cumplir el nivel **EXCELENTE**.
5. `plantilla/`: el esqueleto de 3 archivos desde el que se parte.

Después genera el código con **las mismas bases y la misma forma de escritura** de ese
contexto.

## Proceso para cada problema

1. **Entender el enunciado.** Haz una lista de los parámetros (datos de entrada), lo que hay
   que calcular (salidas), las opciones del menú y las restricciones. Si algo es ambiguo,
   pregúntame antes de programar.
2. **Elegir la estructura.**
   - Ejercicio corto: un solo `main.c` (estilo Semana62).
   - Proyecto o taller con varias funciones: 3 archivos `main.c`, `funciones.c` y
     `funciones.h` (estilo Semana86, el más reciente).
3. **Escribir el código** siguiendo `estilo/GUIA_ESTILO.md`:
   - Todo en español, sin tildes ni ñ en el código y en los mensajes.
   - Arreglos paralelos (nada de `struct`), un arreglo por cada dato del producto.
   - Punteros en los parámetros (`int *cont`, `float *precios`, `char nombres[][20]`).
   - Menú con `do` / `switch` / `} while (opc2 == 1);` y la opción Salir.
   - Toda entrada numérica con `validarFloatRango`, y las cadenas con `leerCadena`.
   - Búsqueda propia con `for` y `strcmp` (sin funciones predefinidas de búsqueda u
     ordenamiento).
   - Revisar "No hay ... registrados" antes de mostrar, buscar, editar o eliminar.
   - **Sin comentarios** (`//` ni `/* */`), salvo que yo los pida.
4. **Verificar.** El código debe compilar sin errores con
   `gcc main.c funciones.c -o main.exe`. Prueba cada opción del menú con datos de ejemplo
   y comprueba los cálculos a mano.
5. **Entregar:**
   - El código completo de los archivos, listo para copiar.
   - Si se puede compilar, también `main.exe`. No agregues `.gitignore`, porque ignoraría
     el `.exe`.
   - Unos datos de prueba con el resultado esperado, para las capturas del informe.

## Si también piden informe

Sigue la estructura de `rubricas/` y de `talleres/RC1_Fabrica/informe_apoyo.md`:
introducción, objetivos, tabla de formulación, al menos 2 alternativas, ventajas y
desventajas, selección justificada, desarrollo y conclusiones.
Las referencias van en APA 7, en español, y **tienen que ser reales**: nunca inventes
autores, libros ni enlaces. Si no puedes verificarlas, indícalo.

## Lo que NO se debe hacer

- No usar `struct`, `malloc`, `#define`, archivos, `qsort` ni `bsearch`, salvo que el
  enunciado lo permita.
- No copiar los errores de los ejemplos del profesor.
- No cambiar partes del código que no se pidieron. Si pido un cambio, cambiar solo eso y
  comprobar con una comparación que no se tocó nada más.
