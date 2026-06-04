#include <stdio.h>

#define LIMITE 5

int main() {
    int vector[]={5,6,1,0,3};
    int temp ;
    int contador=0;

    printf("Original:");
    for (int a=0;a<LIMITE;a++){
        printf ("%d ",vector[a]);
    }


    for (int i=1;i<LIMITE;i++){
        for (int j=0;j<LIMITE-1;j++){
            if (vector[j]>vector[j+1]){
                contador++;
                temp=vector[j];
                vector[j]=vector[j+1];
                vector[j+1]=temp;
            }
        }
    }

    printf("\nOrdenado:");
    for (int a=0;a<LIMITE;a++){
        printf ("%d ",vector[a]);
    }
    printf("\ncontador:%d",contador);
    return 0;
}
