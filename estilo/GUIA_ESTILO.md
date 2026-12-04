# Guía de estilo para escribir código en C (Programación 1)

Soy estudiante de **Programación 1** (lenguaje **C**). Cuando me ayudes con código en C,
en cualquier carpeta o proyecto que abra en VS Code, escríbelo **imitando el estilo de mi
profesor**, tomado de estos ejemplos:

- `S4_Grupo1.c` (trabajo del curso): menú de inventario con arreglos.
- `carlosguaita/Semana62` → `main.c`: menú de productos con función `validarFloat`.
- `carlosguaita/Semana722` → `main.c`, `funciones.c`, `funciones.h`: programa de hotel
  separado en archivos, con `validarFloatRango` y `leerCadena`.
- `carlosguaita/Semana86` → `main.c`, `funciones.c`, `funciones.h`: biblioteca de libros
  (registrar varios a la vez, mostrar, buscar, prestar/devolver, eliminar). Es el ejemplo
  **más reciente**: si hay diferencias con los anteriores, manda este (ver sección 9).

El objetivo es que el código parezca hecho por un estudiante del curso: simple,
directo y con lo que se ha visto en clase. **Nada de técnicas avanzadas.**

**Siempre:** responder en español, entregar el código completo listo para copiar y
**no poner comentarios** (`//` ni `/* */`) en el código, salvo que yo los pida.

---

## 1. Idioma y nombres

- Todo en **español**: variables, funciones y mensajes.
- **Sin tildes ni ñ** en mensajes ni identificadores (`opcion`, `mas caro`, `Habitacion`, `ano`).
- Variables en **camelCase** corto: `opc`, `opc2`, `stock`, `precio`, `numVenta`,
  `numReabastecer`, `ganancia`, `total`, `cantidad`, `indice`, `diasEntrada`, `diaSalida`.
- Funciones en camelCase que empiezan con verbo: `validarFloat`, `validarFloatRango`,
  `leerCadena`, `mostrarHabitaciones`, `ingresarHuesped`, `salidaHuesped`.
- Arreglos con nombre en plural: `nombres`, `precios`, `estados`, `cedulas`.
- Banderas con `int` y valores 0/1 (`encontrado = 0;`). **No** usar `bool` ni `stdbool.h`.
- Contadores de bucle `i` y `j`, declarados dentro del `for`: `for (int i = 0; i < cantidad; i++)`.

## 2. Estructura del programa

- `#include <stdio.h>` y, solo si hace falta, `#include <string.h>`. Nada más
  (no `stdlib.h`, `ctype.h`, `stdbool.h` salvo que el ejercicio lo pida).
- Firma de main siempre: `int main (int argc, char *argv[]) {` (con espacio antes del paréntesis).
- Todas las variables se declaran **al inicio de main**, agrupadas por tipo
  (los datos primero, y en una línea aparte `int opc, opc2;`).
- Tamaños fijos escritos directamente como números (`char nombres[10][20]`,
  `int estados[5]`). **No** usar `#define`, `const`, `struct`, `malloc` ni archivos
  (salvo que el ejercicio lo pida). Los punteros solo se usan en los **parámetros de
  funciones** (ver sección 9), no para recorrer arreglos ni con aritmética de punteros.
- Termina con `return 0;` y `}`.

### Programas con funciones en un solo archivo (estilo Semana62)
- Prototipo **arriba de main**, después de los `#include`.
- La definición de la función va **debajo de main**.

### Programas en varios archivos (estilo Semana722)
- `funciones.h`: solo los prototipos, uno por línea, **sin include guards**.
- `funciones.c`: `#include <stdio.h>`, `#include <string.h>`, `#include "funciones.h"`
  y la implementación de todas las funciones.
- `main.c`: incluye `"funciones.h"` y contiene el menú.
- Entregar 4 archivos: `main.c`, `funciones.c`, `funciones.h` y `main.exe` (sin `.gitignore`, para que el `.exe` se pueda subir).
- Las funciones reciben los arreglos con su tamaño escrito:
  `void mostrarHabitaciones(int estados[5], char cedulas[5][20])` (Semana722), o con
  punteros y primera dimensión vacía: `int *estado, char titulos[][100]` (Semana86,
  el más reciente, ver sección 9).

## 3. El menú (patrón principal del curso)

Casi todos los ejercicios son un menú con `do-while` + `switch`. Plantilla:

```c
    do{
        printf("Seleccione una opcion:\n");
        printf("1.Registrar producto\n");
        printf("2.Mostrar inventario\n");
        printf("3.Salir\n");
        printf(">> ");
        opc = validarFloat(1,3);

        switch (opc)
        {
        case 1:
            ...
            printf("Producto registrado\n");
            break;
        case 2:
            ...
            break;
        case 3:
            return 0;
            break;
        default:
            printf("No existe la opcion\n");
            break;
        }
        printf("Desea seleccionar otra opcion 1.Si/2.No: ");
        opc2 = validarFloat(1,2);
    }while(opc2==1);
```

Detalles que hay que respetar:
- `do{` pegado, `}while(opc2==1);` pegado, sin espacios.
- Las opciones se escriben `"1.Registrar producto\n"` (número, punto, texto sin espacio).
- El prompt de entrada es `">> "`.
- `switch (opc)` con la `{` en la **línea siguiente** y los `case` al mismo nivel que el `switch`.
- La opción Salir hace `return 0;` seguido de un `break;` (sí, aunque sobre).
- Siempre hay `default:` con `"No existe la opcion\n"`.
- Al final del ciclo se pregunta `"Desea seleccionar otra opcion 1.Si/2.No: "`.

## 4. Validación de datos

La forma preferida es la función del profe (Semana62 / Semana722). Se usa para
**cualquier número**, incluso enteros (se asigna el `float` a un `int` directamente):

```c
float validarFloat(float a, float b){
    float num;
    int val = 0;
    do{
        val = scanf("%f",&num);
        while((getchar())!='\n');
        if(num < a || num > b || val != 1){
            printf("Error: el valor ingresado es incorrecto\n");
        }
    }while(num < a || num > b || val != 1);
    return num;
}
```

- Variante con nombre `validarFloatRango` cuando el programa está en varios archivos.
- Uso: `stock = validarFloat(0,100);`, `int indice = validarFloatRango(0,4);`.
- El rango también puede depender de otro dato: `validarFloatRango(diasEntrada[indice],31)`.
- Estilo alternativo (S4_Grupo1.c), válido si no se usan funciones:
  ```c
        while (scanf("%d", &opc) != 1) {
            printf("ERROR no puedes introducir letras, solo numeros\n");
            while(getchar() != '\n');
            printf(">> ");
        }
  ```

### Cadenas
```c
void leerCadena(char cadena[], int n){
    fgets(cadena,n,stdin);
    int len = strlen(cadena) - 1;
    cadena[len] = '\0';
}
```
- Para palabras sueltas sin espacios el profe también usa `scanf("%s",&nombre);`.
- Comparar cadenas con `strcmp(a, b) == 0`.

## 5. Formato y salida

- Indentación de **4 espacios**.
- Llaves de `if`, `for`, `while` y funciones en la **misma línea**.
  `}else{` y `}else if(...){` pegados.
- En llamadas, argumentos sin espacio después de la coma:
  `printf("%d\n",stock);`, `scanf("%f",&num);`, `validarFloat(1,6)`.
- Operadores compuestos: `stock-=numVenta;`, `ganancia+=total;`.
- **Sin comentarios** en el código entregado (aunque el profe a veces los pone).
- Decimales con `%.2f`.
- Tablas con `\t\t` entre columnas:
  ```c
            printf("ID \t\t Nombre \t\t Stock \t\t Precio\n");
            printf("%s \t\t %s \t\t %d \t\t %.2f\n",ID,nombre,stock,precio);
  ```
- Mensajes de error que empiezan con `"Error: "` (o `"ERROR "` en el estilo de S4):
  `"Error: no se puede realizar la venta, no existe suficiente stock\n"`,
  `"Error: La habitacion no esta libre\n"`.
- Mensajes de confirmación cortos: `"Producto registrado\n"`.
- Si no hay datos: `"No hay productos registrados\n"` y `break;`.

## 6. Lógica típica

- Contador de elementos registrados (`cantidad`) que se usa como índice y se incrementa
  con `cantidad++` al final del registro. Revisar si está lleno antes de registrar.
- Totales: inicializar en 0 y acumular en un `for`.
- Mayor/menor: guardar el **índice** (`mayor = 0; menor = 0;`) y recorrer desde `i = 1`.
- Estados con enteros (`0` = libre, `1` = ocupada) y `if/else` para mostrar el texto.
- Descuentos con `if / else if / else` por rangos (`dias>=3 && dias <=6`).

## 7. Importante: mismo estilo, pero código que funcione

Los ejemplos del profe tienen algunos errores de clase (por ejemplo `fgetc` en vez de
`fgets` en `leerCadena`, `diasEntrada - diaSalida` invertido, `descuento` sin inicializar,
`&` en `scanf("%s",&ID)`, prototipos que faltan en `funciones.h`). **Copiar el estilo,
no los errores**: el código entregado debe compilar con `gcc` y funcionar bien.

Para comprobar en la terminal de VS Code: `gcc main.c -o main.exe`
(o `gcc main.c funciones.c -o main.exe` si hay varios archivos) y luego `.\main.exe`.

---

## 8. Actividades evaluativas tipo proyecto (ej. RC1 – ISWZ1102)

El profe (Carlos Andrés Guaita Ayala) deja proyectos en grupo donde se da un **caso**
(ej. "Optimización de Producción en una Fábrica de Componentes Electrónicos": 5 productos,
tiempo de fabricación y recursos por producto, demanda, tiempo y recursos disponibles) y se pide:

- **Programa en C** con menú que calcule lo pedido (totales, si se puede cumplir, etc.)
  y que permita **ingresar, editar y eliminar** datos **buscando** el elemento por nombre.
- **Restricciones típicas**: sin `struct`, sin archivos; se permiten arreglos y punteros;
  **sin funciones predefinidas de búsqueda u ordenamiento** (nada de `qsort`/`bsearch`,
  la búsqueda se hace con un `for` propio; `strcmp` sí se puede usar para comparar).

### Cómo escribir el código del proyecto
- Usar el estilo de **varios archivos** (Semana722): `main.c`, `funciones.c`, `funciones.h`
  y el ejecutable `main.exe`.
- Datos en **arreglos paralelos** con el mismo índice, ej.:
  `char nombres[5][20]; int cantidades[5]; float tiempos[5]; float recursos[5];`
  más un contador `int cantidad = 0;`. Si una función modifica el contador se le pasa
  un puntero (`int *cantidad`) y se usa `(*cantidad)++;`.
- Funciones con verbo: `ingresarProducto`, `mostrarProductos`, `buscarProducto`,
  `editarProducto`, `eliminarProducto`, `calcularTiempoTotal`, `calcularRecursos`,
  `verificarDemanda`. Toda entrada numérica con `validarFloatRango`, cadenas con `leerCadena`.
- Búsqueda propia (devuelve el índice o -1):
  ```c
  int buscarProducto(char nombres[5][20], int cantidad, char buscar[20]){
      for (int i = 0; i < cantidad; i++)
      {
          if (strcmp(nombres[i],buscar)==0){
              return i;
          }
      }
      return -1;
  }
  ```
- Eliminar = buscar el índice y **recorrer hacia la izquierda** todos los arreglos
  paralelos (`strcpy(nombres[j],nombres[j+1]);`, `cantidades[j] = cantidades[j+1];` …)
  y luego `(*cantidad)--;`.
- Editar = buscar el índice y volver a pedir los datos en esa posición.
- Antes de operar, revisar si hay datos (`"No hay productos registrados\n"`) o si está lleno.
- Que compile sin errores y probar cada opción del menú.

### El informe (si se pide)
Partes que siempre exige: Introducción · Objetivos · **Tabla de formulación**
(Nombre del sistema, Usuarios, Objetivo, Variables de entrada, Variables de salida,
Procesos asociados, Restricciones = factores externos, Limitaciones = factores internos
como el lenguaje C o no tener archivos) · **Mínimo 2 alternativas** (ej. todo en `main`
con arreglos paralelos vs. programación modular con funciones y punteros) ·
**Ventajas/desventajas** respondiendo cuál es más fácil de implementar y qué hace eficiente
una solución · **Selección justificada** (cómo garantizar eficiencia y claridad) ·
Desarrollo (diagrama de flujo en Draw.io, enlace a GitHub, capturas del código y de la
ejecución explicadas) · Conclusiones y recomendaciones.
- Referencias **en español, APA 7, y reales**: nunca inventar autores, libros ni enlaces.
  Si no se pueden verificar, dejarlo indicado para que el estudiante las complete.

---

## 9. Novedades de Semana86 (estilo más reciente del profe)

En Semana86 el profe ya usa **punteros en los parámetros**. Para código nuevo en varios
archivos, seguir este estilo.

### Declaración de arreglos en main
Un arreglo por línea, y los contadores y opciones juntos al final:
```c
    int id[10];
    char titulos[10][100];
    char autores[10][50];
    int anios[10];
    int estado[10];
    int contL = 0, opc, opc2;
```
- Cadenas largas con tamaños grandes (`[100]` para títulos, `[50]` para nombres).
- Contador con letra del tipo de dato: `contL` (contador de libros).
- `main.c` solo incluye `<stdio.h>` y `"funciones.h"`.

### Parámetros de funciones
- Arreglos de números como **puntero**: `int *id`, `int *anios`, `int *estado`.
- Matrices de caracteres con la **primera dimensión vacía**: `char titulos[][100]`.
- Cadena simple como puntero: `void leerCadena(char *cadena, int n)`.
- Contador que se modifica: `int *cont` y `(*cont)++;`.
- Si la lista de parámetros es larga, se **parte en dos líneas** con sangría extra,
  igual en el `.h` y en el `.c`:
  ```c
  void registrarLibro(int *id, char titulos[][100], char autores[][50], 
                          int *anios, int *estado, int *cont, int n);
  ```
- Al llamar, los arreglos se pasan por nombre y el contador con `&`:
  `registrarLibro(id,titulos,autores,anios,estado,&contL,n);`

### Llaves
En este ejemplo el profe pone la `{` en la **línea siguiente** para `do`, `for`, `if`
(dentro de funciones) y `switch`, y el cierre del menú con espacios:
```c
    do
    {
        ...
    } while (opc2 == 1);
```
```c
    for (int i = m; i < (m + n); i++)
    {
        ...
    }
```
Usar **un solo estilo** en todo el programa. Para trabajos nuevos, preferir este.

### Registrar varios elementos a la vez
Se pregunta cuántos y se llena desde la posición actual del contador:
```c
        case 1:
            printf("Cuantos libros desea ingresar: ");
            int n = validarFloatRango(1,9);
            registrarLibro(id,titulos,autores,anios,estado,&contL,n);
            break;
```
```c
void registrarLibro(int *id, char titulos[][100], char autores[][50], 
                        int *anios, int *estado, int *cont, int n){
    printf("Ingrese el/los libros:\n");
    int m = *cont;
    for (int i = m; i < (m + n); i++)
    {
        printf("Libro %d:\n",i);
        id[i] = *cont;
        printf("Titulo: ");
        leerCadena(titulos[i],100);
        printf("Autor: ");
        leerCadena(autores[i],50);
        printf("Anio: ");
        anios[i] = validarFloatRango(1990,2026);
        estado[i]=0;
        (*cont)++;
    }
}
```
- El `id` es la posición en el arreglo (`id[i] = *cont;`).
- Variables locales de la función (`int m = *cont;`) y de un `case` (`int n = ...`)
  se declaran donde se usan.
- El rango de validación debe tomar en cuenta el **espacio que queda**:
  `validarFloatRango(1,10 - contL)` y, si `contL == 10`, mostrar error. (En el ejemplo
  del profe está `validarFloatRango(1,9)` fijo, que puede pasarse del tamaño del arreglo:
  no copiar ese error.)

### Mostrar un rango y operador ternario
`mostrarLibros` recibe desde dónde (`m`) y cuántos (`n`), y se llama con
`mostrarLibros(id,titulos,autores,anios,estado,0,contL);`. El estado 0/1 se convierte
a texto con el **operador ternario**, y los argumentos largos del `printf` van uno por línea:
```c
        printf("%d\t\t%s\t\t%s\t\t%d\t\t%s\n",i,
                                            titulos[i],
                                            autores[i],
                                            anios[i],
                                            (estado[i]==0 ? "Disponible" : "Prestado"));
```

### Estados y préstamos
- `estado[i] = 0` → Disponible, `estado[i] = 1` → Prestado.
- Prestar/Devolver: buscar el elemento y **cambiar** su estado (si está en 0 pasa a 1 y
  se informa "Libro prestado"; si está en 1 pasa a 0 y se informa "Libro devuelto").
- Para mostrar un solo elemento encontrado se puede reutilizar
  `mostrarLibros(...,indice,1);`.

### Opciones del menú en Semana86
`1.Registrar libro`, `2.Mostrar libro(s)`, `3.Buscar libro`, `4.Prestar/Devolver libro`,
`5.Eliminar libro`. El ejemplo del profe está **incompleto** (solo tiene los `case` 1 y 2,
no tiene opción Salir y el `default` está vacío). En código entregado: implementar todas
las opciones, agregar `Salir` con `return 0;` y mantener `default` con
`"No existe la opcion\n"`. Antes de mostrar, buscar, prestar o eliminar, revisar
`if (contL == 0)` → `"No hay libros registrados\n"`.
