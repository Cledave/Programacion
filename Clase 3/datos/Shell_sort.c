#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void lectura (int array[]);

#define N 1000000

int main() {
    int *array=malloc(N*sizeof(int));
    int i, j, aux;
    clock_t t_1,t_2; 
    int salto;
    int cambios;

    lectura(array);

    t_1 =clock();

    for(salto=N/2;salto!=0;salto = salto/2){
        cambios = 1;
        while (cambios != 0){
            cambios=0;
            for(i=salto;i<N;i++){
                if(array[i-salto]>array[i]){
                    aux=array[i];
                    array[i]=array[i-salto];
                    array[i-salto]=aux;
                    cambios++;
                }
            }
        }
}

    t_2 = clock();
        printf("\n\nEstadistica del programa: Shell Sort ");
        printf("\n\nTiempo 1 = %.6f",(double)t_1/CLOCKS_PER_SEC);
        printf("\n\nTiempo 2 = %.6f",(double)t_2/CLOCKS_PER_SEC);
        printf("\n\nTiempo Total = %.6f\n",(double)(t_2-t_1)/CLOCKS_PER_SEC);
    
        for (int a=0;a<100;a++){
        printf ("%d ",array[a]);
    }
}

void lectura(int array[]){
    FILE *archivo = fopen("inverso.txt", "r");
    if (archivo == NULL) {
        printf("ERROR\n");
    }
    for (int i = 0; i < N; i++){
        fscanf(archivo, " %d", &array[i]);
    }
    fclose(archivo);
}