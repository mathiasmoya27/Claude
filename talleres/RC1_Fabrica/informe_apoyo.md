# Apoyo para el informe del taller RC1

## Alternativas de solución (sección d)

Antes de escribir el código, el grupo consideró tres formas de resolver el problema. Las
tres debían hacer lo mismo:

- Registrar hasta cien productos con su demanda, su stock disponible, su tiempo de
  fabricación y su costo de elaboración por unidad.
- Calcular la cantidad que falta producir, el tiempo total y los costos totales.
- Indicar si la planta tiene capacidad para cubrir la producción.

**Alternativa 1: programa en un solo archivo.**
- Todo el código va en main.c: el menú, el ingreso de datos, los cálculos y la verificación
  de capacidad.
- Los datos se guardan en arreglos paralelos y se leen directamente con scanf, sin funciones
  propias de validación.
- Es la forma más rápida de tener un programa funcionando.

**Alternativa 2: programa modular en tres archivos, con arreglos paralelos y validación de
entradas.**
- main.c contiene solo el menú, funciones.h declara los prototipos y funciones.c implementa
  la lógica: registrar, mostrar, buscar, editar, eliminar, agregar stock, calcular la
  cantidad a producir, calcular totales y verificar la demanda.
- La búsqueda es propia: recorre los nombres con un ciclo for y los compara con strcmp, sin
  funciones predefinidas de búsqueda.
- Los datos de cada producto se reparten en 5 arreglos que comparten el mismo índice:
  nombres, demandas, stocks, tiempos y costos.
- Los arreglos se pasan a las funciones por referencia. El contador de productos también se
  pasa por referencia en las funciones que lo modifican (registrar y eliminar).
- Toda lectura numérica pasa por validarFloatRango, que revisa el valor que devuelve scanf y
  limpia el búfer con getchar.

**Alternativa 3: programa modular con una matriz de datos.**
- Se mantiene la división en tres archivos, pero los datos numéricos se guardan en una sola
  matriz datos[100][4] en vez de cuatro arreglos.
- Cada fila es un producto y cada columna un dato: la columna 0 es la demanda, la 1 el
  stock, la 2 el tiempo por unidad y la 3 el costo de elaboración por unidad.
- Los nombres siguen en su propio arreglo nombres[100][20].
- Todos los números de un producto quedan en la misma fila, y las funciones reciben un solo
  parámetro numérico en lugar de cuatro.

**Desventajas de la alternativa 3, útiles para justificar la elección de la 2:**
- La matriz debe ser de un solo tipo (float), así que la demanda y el stock, que son
  enteros, se guardarían como decimales.
- `datos[i][2]` es menos claro que `tiempos[i]`.

## Partes más importantes del código (para las capturas)

1. **Arreglos paralelos (main.c):** cada producto ocupa el mismo índice en los 5 arreglos, y
   `contP` cuenta los productos.
2. **Menú do-while + switch (main.c):** cada `case` revisa `contP == 0` antes de operar.
3. **validarFloatRango (funciones.c):**
   - Detecta letras con el valor que devuelve scanf.
   - Limpia el búfer con getchar.
   - Controla el rango permitido.
4. **Registrar varios a la vez:**
   - El máximo es `100 - contP`.
   - El for empieza en la posición actual.
   - No acepta nombres repetidos.
5. **Punteros:** `&contP` → `int *cont` → `(*cont)++`, para modificar el contador original.
6. **Búsqueda propia:** un for con strcmp que devuelve el índice o -1.
7. **Eliminar:** mueve los 5 arreglos una posición a la izquierda y hace `(*cont)--`.
8. **Stock:** `calcularAProducir` devuelve demanda − stock, o 0 si el stock alcanza.
9. **Mostrar con ternario:** "Cubierto" o "Producir", con columnas alineadas y unidades.
10. **Verificación:**
    - Suma (a producir × tiempo) y (a producir × costo).
    - La demanda se cumple solo si alcanzan el tiempo **y** el presupuesto (`&&`).
