#include <stdio.h>
#include <string.h>
int main (int argc, char *argv[]) {
 
    char nombres[10][20], buscar[20];
    float precios[10];
    int cantidad = 0, opc, opc2, mayor, menor, encontrado;
    float total, promedio;
 
    do{
        printf("Seleccione una opcion:\n");
        printf("1.Registrar producto\n");
        printf("2.Mostrar inventario\n");
        printf("3.Calcular precio total del inventario\n");
        printf("4.Producto mas caro y mas barato\n");
        printf("5.Calcular precio promedio\n");
        printf("6.Buscar producto por nombre\n");
        printf("7.Salir\n");
        printf(">> ");
        while (scanf("%d", &opc) != 1) {
            printf("ERROR no puedes introducir letras, solo numeros\n");
            while(getchar() != '\n');
            printf(">> ");
        }
        switch (opc)
        {
        case 1:
            if (cantidad == 10) {
                printf("ERROR El inventario esta lleno (maximo 10 productos)\n");
                break;
            }
            printf("Ingrese los datos del producto %d:\n", cantidad + 1);
            printf("Nombre: ");
            while(getchar() != '\n');
            fgets(nombres[cantidad], 20, stdin);
            for (int j = 0; j < 20; j++) {
                if (nombres[cantidad][j] == '\n') {
                    nombres[cantidad][j] = '\0';
                }
            }
            printf("Precio: ");
            while (scanf("%f", &precios[cantidad]) != 1) {
                printf("ERROR no puedes introducir letras, solo numeros\n");
                while(getchar() != '\n');
                printf(">> ");
            }
            if (precios[cantidad] < 0) {
                printf("ERROR El precio no puede tener valores negativos\n");
                break;
            }
            cantidad++;
            printf("Producto registrado\n");
            break;
        case 2:
            if (cantidad == 0) {
                printf("No hay productos registrados\n");
                break;
            }
            printf("N productos \t\t Nombre \t\t Precio\n");
            for (int i = 0; i < cantidad; i++) {
                printf("\t%d \t\t %s \t\t\t %.2f\n", i + 1, nombres[i], precios[i]);
            }
            break;
        case 3:
            if (cantidad == 0) {
                printf("No hay productos registrados\n");
                break;
            }
            total = 0;
            for (int i = 0; i < cantidad; i++) {
                total += precios[i];
            }
            printf("El precio total del inventario es: %.2f\n", total);
            break;
        case 4:
            if (cantidad == 0) {
                printf("No hay productos registrados\n");
                break;
            }
            mayor = 0;
            menor = 0;
            for (int i = 1; i < cantidad; i++) {
                if (precios[i] > precios[mayor]) {
                    mayor = i;
                }
                if (precios[i] < precios[menor]) {
                    menor = i;
                }
            }
            printf("Producto mas caro: %s con precio %.2f\n", nombres[mayor], precios[mayor]);
            printf("Producto mas barato: %s con precio %.2f\n", nombres[menor], precios[menor]);
            break;
        case 5:
            if (cantidad == 0) {
                printf("No hay productos registrados\n");
                break;
            }
            total = 0;
            for (int i = 0; i < cantidad; i++) {
                total += precios[i];
            }
            promedio = total / cantidad;
            printf("El precio promedio es: %.2f\n", promedio);
            break;
        case 6:
            if (cantidad == 0) {
                printf("No hay productos registrados\n");
                break;
            }
            printf("Ingrese el nombre del producto a buscar: ");
            while(getchar() != '\n');
            fgets(buscar, 20, stdin);
            for (int j = 0; j < 20; j++) {
                if (buscar[j] == '\n') {
                    buscar[j] = '\0';
                }
            }
            encontrado = 0;
            for (int i = 0; i < cantidad; i++) {
                if (strcmp(nombres[i], buscar) == 0) {
                    printf("Producto encontrado: %s con precio %.2f\n", nombres[i], precios[i]);
                    encontrado = 1;
                }
            }
            if (encontrado == 0) {
                printf("El producto no existe en el inventario\n");
            }
            break;
        case 7:
            return 0;
            break;
        default:
            printf("No existe la opcion\n");
            break;
        }
        printf("Desea seleccionar otra opcion 1.Si/2.No: ");
        while (1) {
            if (scanf("%d", &opc2) != 1) {
                printf("ERROR no puedes introducir letras, solo numeros\n");
                while(getchar() != '\n');
                printf(">> ");
            } 
            else if (opc2 != 1 && opc2 != 2) {
                printf("ERROR, solo 1 o 2\n");
                printf(">> ");
            } 
            else {
                break; 
            }
        }
    }while(opc2==1);
 
    return 0;
}