#include <stdio.h>

#define LIMITE 5

int main() {
    int matrix[]={5,6,1,0,3};
    int temp ;
    int contador=0;

    printf("Original:");
    for (int a=0;a<LIMITE;a++){
        printf ("%d ",matrix[a]);
    }

    for (int i = 1; i < LIMITE; i++) {
        temp = matrix[i];
        int j = i - 1;
        while ( (matrix[j] > temp) && (j >= 0) ) {
            contador++;
            matrix[j + 1] = matrix[j];
            j--;
        }
    matrix[j + 1] = temp;
    }

    printf("\nOrdenado:");
    for (int a=0;a<LIMITE;a++){
        printf ("%d ",matrix[a]);
    }
    printf("\ncontador:%d",contador);
    return 0;
}
