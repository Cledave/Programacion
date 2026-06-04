/*
Autor: Claudio Sepulveda
Profesor: Hugo araya
Fecha: 23/04
Nombre programa: Fusionar celdas
*/
#include <stdio.h>


#define M 9
#define N 5

void fusion(int X[], int Y[]) {
    int j = 0;
    for (int i = 0; i < M && j < N; i++) {
        if (X[i] == 0) {
            X[i] = Y[j];
            j=j+1;
        }
    }
}

int main() {
    int X[M] ={0,2,0,3,0,5,6,0,0};
    int Y[N] ={1,8,9,10,15};
    fusion(X,Y);
    
    int aux;
    for (int i=0;i<M-1;i++) {
        for (int j=0; j<M-i-1; j++) {
            if (X[j+1]<X[j]) {
                aux=X[j+1];
                X[j+1]=X[j];
                X[j]=aux;
            }
        }
    }

    printf("X[] = {");
    for (int i=0; i<M; i++) {
        printf("%d,", X[i]);
    }
    printf("}\n");
    return 0;
}