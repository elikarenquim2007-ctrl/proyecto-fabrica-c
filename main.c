#include <stdio.h>
#include <string.h>

#define MAX_PRODUCTOS 5
#define MAX_NOMBRE 50

// Función para buscar producto
int buscarProducto(char nombres[MAX_PRODUCTOS][MAX_NOMBRE], int total, char buscar[]) {
    int i;

    for(i = 0; i < total; i++) {
        if(strcmp(nombres[i], buscar) == 0) {
            return i;
        }
    }

    return -1;
}

int main() {

    char nombres[MAX_PRODUCTOS][MAX_NOMBRE];
    int cantidades[MAX_PRODUCTOS];
    float tiempoFabricacion[MAX_PRODUCTOS];
    float recursos[MAX_PRODUCTOS];

    int totalProductos = 0;
    int opcion;

    float tiempoDisponible;
    float recursosDisponibles;

    int i;

    do {

        printf("\n SISTEMA DE PRODUCCION \n");
        printf("1. Ingresar productos\n");
        printf("2. Mostrar productos\n");
        printf("3. Editar producto\n");
        printf("4. Eliminar producto\n");
        printf("5. Calcular produccion total\n");
        printf("6. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {

            case 1:

                if(totalProductos >= MAX_PRODUCTOS) {
                    printf("\nNo se pueden ingresar mas productos.\n");
                    break;
                }

                printf("\nIngrese nombre del producto: ");
                scanf("%s", nombres[totalProductos]);

                printf("Ingrese cantidad demandada: ");
                scanf("%d", &cantidades[totalProductos]);

                printf("Ingrese tiempo de fabricacion por unidad: ");
                scanf("%f", &tiempoFabricacion[totalProductos]);

                printf("Ingrese recursos necesarios por unidad: ");
                scanf("%f", &recursos[totalProductos]);

                totalProductos++;

                printf("\nProducto agregado correctamente.\n");

                break;

            case 2:

                if(totalProductos == 0) {
                    printf("\nNo existen productos registrados.\n");
                } else {

                    printf("\n LISTA DE PRODUCTOS \n");

                    for(i = 0; i < totalProductos; i++) {

                        printf("\nProducto %d\n", i + 1);
                        printf("Nombre: %s\n", nombres[i]);
                        printf("Cantidad: %d\n", cantidades[i]);
                        printf("Tiempo por unidad: %.2f\n", tiempoFabricacion[i]);
                        printf("Recursos por unidad: %.2f\n", recursos[i]);
                    }
                }

                break;

            case 3: {

                char buscar[MAX_NOMBRE];
                int posicion;

                printf("\nIngrese el nombre del producto a editar: ");
                scanf("%s", buscar);

                posicion = buscarProducto(nombres, totalProductos, buscar);

                if(posicion == -1) {

                    printf("\nProducto no encontrado.\n");

                } else {

                    printf("\nNuevo nombre: ");
                    scanf("%s", nombres[posicion]);

                    printf("Nueva cantidad: ");
                    scanf("%d", &cantidades[posicion]);

                    printf("Nuevo tiempo por unidad: ");
                    scanf("%f", &tiempoFabricacion[posicion]);

                    printf("Nuevos recursos por unidad: ");
                    scanf("%f", &recursos[posicion]);

                    printf("\nProducto editado correctamente.\n");
                }

                break;
            }

            case 4: {

                char buscar[MAX_NOMBRE];
                int posicion;

                printf("\nIngrese el nombre del producto a eliminar: ");
                scanf("%s", buscar);

                posicion = buscarProducto(nombres, totalProductos, buscar);

                if(posicion == -1) {

                    printf("\nProducto no encontrado.\n");

                } else {

                    for(i = posicion; i < totalProductos - 1; i++) {

                        strcpy(nombres[i], nombres[i + 1]);
                        cantidades[i] = cantidades[i + 1];
                        tiempoFabricacion[i] = tiempoFabricacion[i + 1];
                        recursos[i] = recursos[i + 1];
                    }

                    totalProductos--;

                    printf("\nProducto eliminado correctamente.\n");
                }

                break;
            }

            case 5: {

                float tiempoTotal = 0;
                float recursosTotales = 0;

                if(totalProductos == 0) {

                    printf("\nNo existen productos registrados.\n");
                    break;
                }

                for(i = 0; i < totalProductos; i++) {

                    tiempoTotal += cantidades[i] * tiempoFabricacion[i];
                    recursosTotales += cantidades[i] * recursos[i];
                }

                printf("\nIngrese tiempo disponible de produccion: ");
                scanf("%f", &tiempoDisponible);

                printf("Ingrese recursos disponibles: ");
                scanf("%f", &recursosDisponibles);

                printf("\n RESULTADOS \n");
                printf("Tiempo total requerido: %.2f\n", tiempoTotal);
                printf("Recursos totales requeridos: %.2f\n", recursosTotales);

                if(tiempoTotal <= tiempoDisponible &&
                   recursosTotales <= recursosDisponibles) {

                    printf("\nLa fabrica SI puede cumplir con la demanda.\n");

                } else {

                    printf("\nLa fabrica NO puede cumplir con la demanda.\n");
                }

                break;
            }

            case 6:

                printf("\nSaliendo del programa...\n");

                break;

            default:

                printf("\nOpcion invalida.\n");
        }

    } while(opcion != 6);

    return 0;
}
CodigoAlternativo 
#include <stdio.h>

int main() {

    // Variables
    char nombreProducto[50];

    int cantidadDemandada;

    float tiempoFabricacion;
    float recursosNecesarios;

    float tiempoTotal;
    float recursosTotales;

    float tiempoDisponible;
    float recursosDisponibles;

    // Ingreso de datos
    printf("  SISTEMA BASICO DE PRODUCCION \n");

    printf("\nIngrese el nombre del producto: ");
    scanf("%s", nombreProducto);

    printf("Ingrese la cantidad demandada: ");
    scanf("%d", &cantidadDemandada);

    printf("Ingrese el tiempo de fabricacion por unidad: ");
    scanf("%f", &tiempoFabricacion);

    printf("Ingrese la cantidad de recursos necesarios por unidad: ");
    scanf("%f", &recursosNecesarios);

    // Procesos
    tiempoTotal = cantidadDemandada * tiempoFabricacion;

    recursosTotales = cantidadDemandada * recursosNecesarios;

    // Recursos disponibles
    printf("\nIngrese el tiempo disponible de produccion: ");
    scanf("%f", &tiempoDisponible);

    printf("Ingrese la cantidad de recursos disponibles: ");
    scanf("%f", &recursosDisponibles);

    // Salidas
    printf("\n RESULTADOS  \n");

    printf("Producto: %s\n", nombreProducto);

    printf("Tiempo total requerido: %.2f\n", tiempoTotal);

    printf("Recursos totales requeridos: %.2f\n", recursosTotales);

    // Verificacion
    if(tiempoTotal <= tiempoDisponible &&
       recursosTotales <= recursosDisponibles) {

        printf("\nLa fabrica SI puede cumplir con la demanda.\n");

    } else {

        printf("\nLa fabrica NO puede cumplir con la demanda.\n");
    }

    return 0;
}
