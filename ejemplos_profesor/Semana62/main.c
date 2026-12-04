#include <stdio.h>

float validarFloat(float a, float b);
 
int main (int argc, char *argv[]) {
 
    char ID[10], nombre[20];
    int stock, numVenta, numReabastecer;
    float precio, total, ganancia = 0;
 
    int opc, opc2;
 
    do{
        printf("Seleccione una opcion:\n");
        printf("1.Registrar producto\n");
        printf("2.Vender producto\n");
        printf("3.Reabastecer producto\n");
        printf("4.Consultar producto\n");
        printf("5.Mostrar ganancias\n");
        printf("6.Salir\n");
        printf(">> ");
        opc = validarFloat(1,6);

 
        switch (opc)
        {
        case 1:
            printf("Ingrese los datos del producto:\n");
            printf("ID: ");
            scanf("%s",&ID);
            printf("Nombre: ");
            scanf("%s",&nombre);
            printf("Stock: ");
            stock = validarFloat(0,100);
            printf("Precio: ");
            precio = validarFloat(0,1000);
            printf("Producto registrado\n");
            break;
        case 2:
            printf("Ingrese el cantidad de producto a vender: ");
            scanf("%d",&numVenta);
            if (numVenta > stock){
                printf("Error: no se puede realizar la venta, no existe suficiente stock\n");
                break;
            }
            total = numVenta * precio;
            stock-=numVenta; //stock = stock - numVenta;
            ganancia+=total;
            printf("El total de la venta es: %.2f\n",total);
            printf("El nuevo stock es: %d\n",stock);
            break;
        case 3:
            printf("Ingrese el cantidad de producto a reabastecer: ");
            scanf("%d",&numReabastecer);
            stock+=numReabastecer;
            printf("El nuevo stock es: %d\n",stock);
            break;
        case 4:
            printf("ID \t\t Nombre \t\t Stock \t\t Precio\n");
           
            printf("%s \t\t %s \t\t %d \t\t %.2f\n",ID,nombre,stock,precio);
            break;
        case 5:
            printf("Total ganancias: %.2f\n",ganancia);
            break;
        case 6:
            return 0;
            break;
        default:
            printf("No existe la opcion\n");
            break;
        }
        printf("Desea seleccionar otra opcion 1.Si/2.No: ");
        scanf("%d",&opc2);
    }while(opc2==1);
 
    return 0;
}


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
 
 