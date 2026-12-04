#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {

    char nombres[100][20];
    int cont = 0, opc, opc2;

    do
    {
        printf("Seleccione una opcion:\n");
        printf("1.Registrar\n");
        printf("2.Mostrar\n");
        printf("3.Salir\n");
        printf(">> ");
        opc = validarFloatRango(1,3);
        switch (opc)
        {
        case 1:
            if (cont == 100)
            {
                printf("Error: No hay espacio disponible\n");
                break;
            }
            printf("Nombre: ");
            leerCadena(nombres[cont],20);
            cont++;
            printf("Registrado\n");
            break;
        case 2:
            if (cont == 0)
            {
                printf("No hay datos registrados\n");
                break;
            }
            for (int i = 0; i < cont; i++)
            {
                printf("%d\t%s\n",i + 1,nombres[i]);
            }
            break;
        case 3:
            return 0;
            break;
        default:
            printf("No existe la opcion\n");
            break;
        }
        printf("Desea seleccionar otra opcion 1.Si/2.No: ");
        opc2 = validarFloatRango(1,2);
    } while (opc2 == 1);

    return 0;
}
