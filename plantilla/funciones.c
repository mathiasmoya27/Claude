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

int buscarElemento(char nombres[][20], int cont, char *buscar){
    for (int i = 0; i < cont; i++)
    {
        if (strcmp(nombres[i],buscar) == 0)
        {
            return i;
        }
    }
    return -1;
}
