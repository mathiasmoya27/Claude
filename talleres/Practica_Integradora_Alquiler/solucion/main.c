#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {

    char nombres[20][30];
    float precios[20];
    int estado[20];
    char cedulas[20][20];
    int diasAlquiler[20];
    float ganancias = 0;
    int contH = 0, opc, opc2;

    do
    {
        printf("Seleccione una opcion:\n");
        printf("1.Registrar herramienta(s)\n");
        printf("2.Mostrar herramientas\n");
        printf("3.Buscar herramienta\n");
        printf("4.Editar herramienta\n");
        printf("5.Eliminar herramienta\n");
        printf("6.Alquilar herramienta\n");
        printf("7.Devolver herramienta\n");
        printf("8.Mas cara, mas barata y precio promedio\n");
        printf("9.Mostrar ganancias\n");
        printf("10.Salir\n");
        printf(">> ");
        opc = validarFloatRango(1,10);
        switch (opc)
        {
        case 1:
            if (contH == 20)
            {
                printf("Error: No hay espacio, ya se registraron 20 herramientas\n");
                break;
            }
            printf("Cuantas herramientas desea ingresar (maximo %d): ",20 - contH);
            int n = validarFloatRango(1,20 - contH);
            registrarHerramienta(nombres,precios,estado,cedulas,diasAlquiler,&contH,n);
            break;
        case 2:
            if (contH == 0)
            {
                printf("No hay herramientas registradas\n");
                break;
            }
            mostrarHerramientas(nombres,precios,estado,cedulas,0,contH);
            break;
        case 3:
            if (contH == 0)
            {
                printf("No hay herramientas registradas\n");
                break;
            }
            char buscar[30];
            printf("Nombre de la herramienta a buscar: ");
            leerCadena(buscar,30);
            int indice = buscarHerramienta(nombres,contH,buscar);
            if (indice == -1)
            {
                printf("Error: La herramienta no existe\n");
                break;
            }
            mostrarHerramientas(nombres,precios,estado,cedulas,indice,1);
            break;
        case 4:
            if (contH == 0)
            {
                printf("No hay herramientas registradas\n");
                break;
            }
            editarHerramienta(nombres,precios,estado,cedulas,contH);
            break;
        case 5:
            if (contH == 0)
            {
                printf("No hay herramientas registradas\n");
                break;
            }
            eliminarHerramienta(nombres,precios,estado,cedulas,diasAlquiler,&contH);
            break;
        case 6:
            if (contH == 0)
            {
                printf("No hay herramientas registradas\n");
                break;
            }
            alquilarHerramienta(nombres,estado,cedulas,diasAlquiler,contH);
            break;
        case 7:
            if (contH == 0)
            {
                printf("No hay herramientas registradas\n");
                break;
            }
            devolverHerramienta(nombres,precios,estado,cedulas,diasAlquiler,contH,&ganancias);
            break;
        case 8:
            if (contH == 0)
            {
                printf("No hay herramientas registradas\n");
                break;
            }
            mostrarEstadisticas(nombres,precios,contH);
            break;
        case 9:
            printf("Total ganancias: %.2f\n",ganancias);
            break;
        case 10:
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
