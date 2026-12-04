#include <stdio.h>
#include <string.h>
#include "funciones.h"

float validarFloatRango(float a, float b){
    float num;
    int val;
    do
    {
        val = scanf("%f",&num);
        while((getchar())!='\n');
        if (num < a || num > b || val != 1)
        {
            printf("Error: el valor ingresado es incorrecto\n");
            printf(">> ");
        }
    } while (num < a || num > b || val != 1);
    return num;
}

void leerCadena(char *cadena, int n){
    fgets(cadena,n,stdin);
    int len = strlen(cadena) - 1;
    if (cadena[len] == '\n')
    {
        cadena[len] = '\0';
    }
    else
    {
        while((getchar())!='\n');
    }
}

int buscarHerramienta(char nombres[][30], int cont, char *buscar){
    for (int i = 0; i < cont; i++)
    {
        if (strcmp(nombres[i],buscar) == 0)
        {
            return i;
        }
    }
    return -1;
}

void registrarHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int *diasAlquiler, int *cont, int n){
    char nombre[30];
    int m = *cont;
    for (int i = m; i < (m + n); i++)
    {
        printf("Herramienta %d:\n",i + 1);
        printf("Nombre: ");
        leerCadena(nombre,30);
        while (buscarHerramienta(nombres,*cont,nombre) != -1)
        {
            printf("Error: La herramienta ya existe, ingrese otro nombre: ");
            leerCadena(nombre,30);
        }
        strcpy(nombres[i],nombre);
        printf("Precio por dia: ");
        precios[i] = validarFloatRango(1,500);
        estado[i] = 0;
        strcpy(cedulas[i],"-");
        diasAlquiler[i] = 0;
        (*cont)++;
    }
    printf("Herramienta(s) registrada(s)\n");
}

void mostrarHerramientas(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int m, int n){
    printf("N\t\tNombre\t\tPrecio/dia\t\tEstado\t\tCedula\n");
    for (int i = m; i < (m + n); i++)
    {
        printf("%d\t\t%s\t\t%.2f\t\t\t%s\t%s\n",i + 1,
                                            nombres[i],
                                            precios[i],
                                            (estado[i]==0 ? "Disponible" : "Alquilada"),
                                            cedulas[i]);
    }
}

void editarHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int cont){
    char buscar[30], nuevoNombre[30];
    printf("Nombre de la herramienta a editar: ");
    leerCadena(buscar,30);
    int indice = buscarHerramienta(nombres,cont,buscar);
    if (indice == -1)
    {
        printf("Error: La herramienta no existe\n");
        return;
    }
    mostrarHerramientas(nombres,precios,estado,cedulas,indice,1);
    printf("Nuevo nombre: ");
    leerCadena(nuevoNombre,30);
    int repetido = buscarHerramienta(nombres,cont,nuevoNombre);
    if (repetido != -1 && repetido != indice)
    {
        printf("Error: Ya existe otra herramienta con ese nombre\n");
        return;
    }
    strcpy(nombres[indice],nuevoNombre);
    printf("Nuevo precio por dia: ");
    precios[indice] = validarFloatRango(1,500);
    printf("Herramienta editada\n");
}

void eliminarHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int *diasAlquiler, int *cont){
    char buscar[30];
    printf("Nombre de la herramienta a eliminar: ");
    leerCadena(buscar,30);
    int indice = buscarHerramienta(nombres,*cont,buscar);
    if (indice == -1)
    {
        printf("Error: La herramienta no existe\n");
        return;
    }
    if (estado[indice] == 1)
    {
        printf("Error: La herramienta esta alquilada, no se puede eliminar\n");
        return;
    }
    for (int j = indice; j < *cont - 1; j++)
    {
        strcpy(nombres[j],nombres[j + 1]);
        precios[j] = precios[j + 1];
        estado[j] = estado[j + 1];
        strcpy(cedulas[j],cedulas[j + 1]);
        diasAlquiler[j] = diasAlquiler[j + 1];
    }
    (*cont)--;
    printf("Herramienta eliminada\n");
}

void alquilarHerramienta(char nombres[][30], int *estado, char cedulas[][20],
                        int *diasAlquiler, int cont){
    char buscar[30];
    printf("Nombre de la herramienta a alquilar: ");
    leerCadena(buscar,30);
    int indice = buscarHerramienta(nombres,cont,buscar);
    if (indice == -1)
    {
        printf("Error: La herramienta no existe\n");
        return;
    }
    if (estado[indice] == 1)
    {
        printf("Error: La herramienta ya esta alquilada\n");
        return;
    }
    printf("Cedula del cliente: ");
    leerCadena(cedulas[indice],20);
    printf("Dia de alquiler (1-31): ");
    diasAlquiler[indice] = validarFloatRango(1,31);
    estado[indice] = 1;
    printf("Herramienta alquilada\n");
}

float calcularDescuento(int dias, float subtotal){
    if (dias >= 3 && dias <= 6)
    {
        return subtotal * 0.1;
    }
    else if (dias >= 7)
    {
        return subtotal * 0.2;
    }
    return 0;
}

void devolverHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int *diasAlquiler, int cont, float *ganancias){
    char buscar[30];
    printf("Nombre de la herramienta a devolver: ");
    leerCadena(buscar,30);
    int indice = buscarHerramienta(nombres,cont,buscar);
    if (indice == -1)
    {
        printf("Error: La herramienta no existe\n");
        return;
    }
    if (estado[indice] == 0)
    {
        printf("Error: La herramienta no esta alquilada\n");
        return;
    }
    printf("Cedula: %s\n",cedulas[indice]);
    printf("Dia de alquiler: %d\n",diasAlquiler[indice]);
    printf("Dia de devolucion (%d-31): ",diasAlquiler[indice]);
    int diaDevolucion = validarFloatRango(diasAlquiler[indice],31);
    int dias = diaDevolucion - diasAlquiler[indice];
    if (dias == 0)
    {
        dias = 1;
    }
    float subtotal = dias * precios[indice];
    float descuento = calcularDescuento(dias,subtotal);
    float total = subtotal - descuento;
    printf("Dias de alquiler: %d\n",dias);
    printf("Subtotal: %.2f\n",subtotal);
    printf("Descuento: %.2f\n",descuento);
    printf("El total a pagar es: %.2f\n",total);
    *ganancias+=total;
    estado[indice] = 0;
    strcpy(cedulas[indice],"-");
    diasAlquiler[indice] = 0;
    printf("Herramienta devuelta\n");
}

void mostrarEstadisticas(char nombres[][30], float *precios, int cont){
    int mayor = 0, menor = 0;
    float total = 0;
    for (int i = 1; i < cont; i++)
    {
        if (precios[i] > precios[mayor])
        {
            mayor = i;
        }
        if (precios[i] < precios[menor])
        {
            menor = i;
        }
    }
    for (int i = 0; i < cont; i++)
    {
        total+=precios[i];
    }
    printf("Herramienta mas cara: %s con precio %.2f\n",nombres[mayor],precios[mayor]);
    printf("Herramienta mas barata: %s con precio %.2f\n",nombres[menor],precios[menor]);
    printf("El precio promedio por dia es: %.2f\n",total / cont);
}
