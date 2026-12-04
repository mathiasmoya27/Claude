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
        }
        
    } while (num < a || num > b || val != 1);
    return num;
}

void leerCadena(char *cadena, int n){
    fgets(cadena,n,stdin);
    int len = strlen(cadena) - 1;
    cadena[len] = '\0';
}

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

void mostrarLibros(int *id, char titulos[][100], char autores[][50], 
                        int *anios, int *estado, int m, int n){
    printf("Id\t\tTitulo\t\tAutor\t\tAnio\t\tEstado\n");
    for (int i = m; i < (m + n); i++)
    {
        printf("%d\t\t%s\t\t%s\t\t%d\t\t%s\n",i,
                                            titulos[i],
                                            autores[i],
                                            anios[i],
                                            (estado[i]==0 ? "Disponible" : "Prestado"));
    }
}