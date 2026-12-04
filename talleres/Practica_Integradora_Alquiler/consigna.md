# Práctica integradora – Sistema de alquiler de herramientas

**Materia:** ISWZ1102 – Programación 1 (C). **Tipo:** ejercicio de práctica (repaso de todo
lo visto hasta Semana86 y el taller RC1).

> Intenta resolverlo tú primero. La solución está en `solucion/`; ábrela solo para comparar.

## Caso

Una ferretería alquila herramientas por días. Cada herramienta es una unidad, tiene un
nombre y un precio de alquiler por día, y puede estar **Disponible** o **Alquilada**. Cuando
se alquila se guarda la cédula del cliente y el día en que se la llevó. Cuando la devuelve
se cobra según los días que la tuvo, con descuento si fueron varios días, y lo cobrado se
suma a las ganancias del local.

## Menú que debe tener el programa

```
1.Registrar herramienta(s)
2.Mostrar herramientas
3.Buscar herramienta
4.Editar herramienta
5.Eliminar herramienta
6.Alquilar herramienta
7.Devolver herramienta
8.Mas cara, mas barata y precio promedio
9.Mostrar ganancias
10.Salir
```

## Requerimientos

1. **Registrar herramienta(s):** preguntar cuántas se quieren ingresar (máximo lo que queda
   libre de 20) y pedir para cada una el nombre y el precio por día (1 a 500). No se
   aceptan nombres repetidos. Toda herramienta nueva empieza Disponible, con cédula `-`.
2. **Mostrar:** tabla con número, nombre, precio por día, estado (con operador ternario) y
   cédula.
3. **Buscar:** por nombre, con una búsqueda propia que devuelva el índice o -1, y mostrar
   solo esa herramienta.
4. **Editar:** buscar por nombre y pedir el nuevo nombre (sin repetir el de otra) y el nuevo
   precio.
5. **Eliminar:** buscar por nombre y recorrer todos los arreglos hacia la izquierda. **No se
   puede eliminar una herramienta alquilada.**
6. **Alquilar:** buscar por nombre; si ya está alquilada mostrar error. Pedir la cédula del
   cliente y el día de alquiler (1 a 31) y cambiar el estado a Alquilada.
7. **Devolver:** buscar por nombre; si no está alquilada mostrar error. Pedir el día de
   devolución, que **no puede ser menor que el día de alquiler** (rango
   `diaAlquiler..31`). Calcular:
   - `dias = diaDevolucion - diaAlquiler`; si da 0 se cobra 1 día.
   - `subtotal = dias * precio`.
   - Descuento: 3 a 6 días → 10 %; 7 días o más → 20 %; menos de 3 → 0.
   - `total = subtotal - descuento`, que se suma a las ganancias.
   - La herramienta vuelve a Disponible y su cédula a `-`.
8. **Estadísticas:** la herramienta más cara, la más barata (guardando el índice y
   recorriendo desde 1) y el precio promedio por día.
9. **Ganancias:** total acumulado de las devoluciones.
10. **Salir.**

En las opciones 2 a 8, si no hay nada registrado: `No hay herramientas registradas`.

## Restricciones

- Sin `struct`, `malloc`, `#define`, archivos, `qsort` ni `bsearch`.
- Arreglos paralelos de tamaño 20 (uno por dato) y un contador `contH`.
- Tres archivos: `main.c` (solo el menú), `funciones.c` y `funciones.h`.
- Toda entrada numérica con `validarFloatRango` y toda cadena con `leerCadena`.
- Sin comentarios en el código. Todo en español, sin tildes ni ñ.

## Qué repasa cada parte

| Parte del ejercicio | Lo viste en |
|---|---|
| Menú `do` / `switch` / `while (opc2 == 1)`, `default`, Salir con `return 0;` | S4, Semana62 |
| Más cara / más barata por índice, total y promedio | S4_Grupo1 |
| `validarFloatRango` (letras y rangos), rango que depende de otro dato | Semana62, Semana722 |
| Estado 0/1, cédula, día de entrada y salida, descuentos 10 % / 20 % | Semana722 (hotel) |
| Acumular ganancias (`ganancias+=total`) | Semana62 |
| Tres archivos, punteros en parámetros, `char nombres[][30]`, `&contH` | Semana86 |
| Registrar varios a la vez desde `*cont`, operador ternario al mostrar | Semana86 |
| Buscar con `for` + `strcmp`, editar, eliminar corriendo a la izquierda, no repetir nombres | RC1 – Fábrica |
| Pasar `&ganancias` como `float *` y modificarlo con `*ganancias+=total;` | Nuevo: combina lo anterior |

## Funciones sugeridas (`funciones.h`)

```c
float validarFloatRango(float a, float b);
void leerCadena(char *cadena, int n);
int buscarHerramienta(char nombres[][30], int cont, char *buscar);
void registrarHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int *diasAlquiler, int *cont, int n);
void mostrarHerramientas(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int m, int n);
void editarHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int cont);
void eliminarHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int *diasAlquiler, int *cont);
void alquilarHerramienta(char nombres[][30], int *estado, char cedulas[][20],
                        int *diasAlquiler, int cont);
float calcularDescuento(int dias, float subtotal);
void devolverHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int *diasAlquiler, int cont, float *ganancias);
void mostrarEstadisticas(char nombres[][30], float *precios, int cont);
```

## Datos de prueba y resultado esperado

Registrar 3 herramientas:

| Nombre | Precio/día |
|---|---|
| Taladro | 15 |
| Sierra | 8.50 |
| Lijadora | 12 |

| Acción | Resultado esperado |
|---|---|
| Registrar otra vez `Taladro` | `Error: La herramienta ya existe, ingrese otro nombre` |
| Alquilar Taladro, cédula 1712345678, día 5 | `Herramienta alquilada` |
| Alquilar Taladro otra vez | `Error: La herramienta ya esta alquilada` |
| Alquilar Sierra, cédula 0912345678, día 1 | `Herramienta alquilada` |
| Eliminar Taladro | `Error: La herramienta esta alquilada, no se puede eliminar` |
| Devolver Taladro, día 4 | Error de rango (es menor que 5) |
| Devolver Taladro, día 10 | 5 días · subtotal 75.00 · descuento 7.50 · **total 67.50** |
| Devolver Sierra, día 9 | 8 días · subtotal 68.00 · descuento 13.60 · **total 54.40** |
| Devolver Lijadora | `Error: La herramienta no esta alquilada` |
| Mostrar ganancias | **121.90** |
| Estadísticas | Más cara Taladro 15.00 · más barata Sierra 8.50 · promedio **11.83** |
| Editar Lijadora → Pulidora, 20 | `Herramienta editada` |
| Eliminar Pulidora y mostrar | Quedan Taladro y Sierra, ambas Disponibles |

## Retos extra (opcionales)

1. Agregar la opción "Mostrar solo herramientas disponibles".
2. Contar cuántas veces se alquiló cada herramienta (un arreglo paralelo más) y mostrar la
   más alquilada.
3. Si el cliente devuelve después del día 25, cobrar un recargo del 5 %.

## Compilar y ejecutar

```
gcc main.c funciones.c -o main.exe
.\main.exe
```
