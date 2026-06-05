#include <stdlib.h>
#include <stdio.h>
#include "listas.h"

int menu(){
    int opcion;
    printf("\nElige tu opcion:");
    scanf("%d",&opcion);
    while (opcion != 12){
        switch (opcion)
        {
        case 1:
            LISTA *L;
            L = NULL;
            break;
        case 2:
            printf("La cantidad de nodos es: %d\n", cuentaNodos(L));
            break;
        case 3:
            int numeroagregarfinal;
            printf("Que numero quieres agregar?:\t");
            scanf("%d", &numeroagregarfinal);
            agregaFinal(&L,numeroagregarfinal);
            break;
        case 4:
            int numeroagregarinicio;
            printf("Que numero quieres agregar?:\t");
            scanf("%d", &numeroagregarinicio);
            agregaInicio(&L,numeroagregarinicio);
            break;
        case 5:
            printf("%d",listavaciapregunta(L));
            break;
        case 6:
            /* code */
            break;
        case 7:
            /* code */
            break;
        case 8:
            /* code */
            break;
        case 9:
            if (listavaciapregunta(L)==0){
                printf("Lista no vacia");
                break;
            } else {
                printf("Lista vacia");
            };
            break;
        case 10:
            muestra(L);
            break;
        case 11:
            /* code */
            break;
        default:
        printf("Opcion no existe\n");
        }
        char seguir[5];
        printf("\nPresiona enter");
        getchar();
        getchar();
        printf("\nElige tu opcion:");
        scanf("%d", &opcion);
        //limpiarPantalla();
    }

}