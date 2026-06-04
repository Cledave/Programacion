#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 1000000

void lectura(int array[]);

int main() {
    int *array=malloc(N*sizeof(int));
    int i, j, aux;
    clock_t t_1,t_2; 

    lectura(array);

    t_1 = clock();

    for (i=0;i<N-1;i++) {
        for (j=0;j<N-i-1;j++) {
            if (array[j+1]<array[j]) {
                aux=array[j+1];
                array[j+1]=array[j];
                array[j]=aux;
            }
        }
    }

    t_2 = clock();
        printf("\n\nEstadistica del programa: Bubble sort ");
        printf("\n\nTiempo 1 = %.6f",(double)t_1/CLOCKS_PER_SEC);
        printf("\n\nTiempo 2 = %.6f",(double)t_2/CLOCKS_PER_SEC);
        printf("\n\nTiempo Total = %.6f\n",(double)(t_2-t_1)/CLOCKS_PER_SEC);
        
    for (int a=0;a<100;a++){
        printf ("%d ",array[a]);
    }

    return 0;
}

void lectura(int array[]){
    FILE *archivo = fopen("inverso.txt", "r");
    if (archivo == NULL) {
        printf("ERROR\n");
    }
    for (int i = 0; i < N; i++){
        fscanf(archivo, "%d", &array[i]);
    }
    fclose(archivo);
}