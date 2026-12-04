# Programación 1 (C) – instrucciones para Claude Code

Esta carpeta es mi guía para resolver los ejercicios y talleres de Programación 1 con el
estilo del profesor Carlos Andrés Guaita Ayala. Responde siempre en español.

Antes de escribir código, en especial si el problema tiene varios parámetros, lee todo el
contexto:

@INSTRUCCIONES.md
@estilo/GUIA_ESTILO.md
@ejemplos_profesor/README.md
@rubricas/RC1_rubrica.md

Lee también el código de `ejemplos_profesor/` (sobre todo `Semana86/`), `plantilla/` y
`talleres/RC1_Fabrica/` (consigna y solución) como modelo de un trabajo completo.

## Cómo trabajar en esta carpeta (VS Code en Windows)

1. Cada ejercicio nuevo va en su propia carpeta:
   `talleres/<Nombre_del_ejercicio>/solucion/` con `main.c`, `funciones.c` y `funciones.h`.
   Guarda el enunciado en `talleres/<Nombre_del_ejercicio>/consigna.md`.
2. Para compilar, desde la carpeta `solucion`:
   ```
   gcc main.c funciones.c -o main.exe
   ```
   Si `gcc` no existe, avísame y explícame cómo instalar MinGW. No instales nada sin
   preguntar.
3. Para probar sin escribir a mano, crea `entrada.txt` con los datos de prueba (una entrada
   por línea) y ejecuta en PowerShell:
   ```
   Get-Content entrada.txt | .\main.exe
   ```
   **Los datos de prueba deben terminar eligiendo la opción Salir.** Si la entrada se acaba
   antes, `validarFloatRango` queda en un bucle infinito. Si una prueba no termina, detenla
   con Ctrl+C.
4. Comprueba los cálculos a mano y dime qué datos usaste y qué resultado esperar, para las
   capturas del informe.
5. Cuando termines, borra `entrada.txt`. Deja `main.exe` junto al código.

## Reglas

- Sin comentarios en el código, salvo que yo los pida.
- No modifiques `ejemplos_profesor/`, `estilo/`, `rubricas/` ni los talleres ya resueltos,
  salvo que yo lo pida.
- Si pido un cambio en un código, cambia solo eso y verifica con una comparación que no se
  tocó nada más.
- No hagas commits ni subas nada a GitHub sin que yo lo pida.
