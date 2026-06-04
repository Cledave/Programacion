#include <stdio.h>
#define TAM 3

void lectura(int matriz[TAM][TAM]);

void proceso(int matriz[TAM][TAM],int *suma_fila_1,int *suma_fila_2,int *suma_fila_3,int *suma_columna_1,
            int *suma_columna_2,int *suma_columna_3,int *suma_diagonal_1,int *suma_diagonal_2);


void resultado (int *suma_fila_1,int *suma_fila_2,int *suma_fila_3,int *suma_columna_1,
            int *suma_columna_2,int *suma_columna_3,int *suma_diagonal_1,int *suma_diagonal_2);

void suma_filas(int matriz[TAM][TAM],int *suma_fila_1,int *suma_fila_2,int *suma_fila_3);

void suma_columnas(int matriz[TAM][TAM],int *suma_columna_1,int *suma_columna_2,int *suma_columna_3);

void suma_diagonales(int matriz[TAM][TAM],int *suma_diagonal_1,int *suma_diagonal_2);

void imprimir(int matriz[TAM][TAM],int suma_fila_1,int suma_fila_2,int suma_fila_3,int suma_columna_1,int suma_columna_2,int suma_columna_3,
                int suma_diagonal_1,int suma_diagonal_2);

int main(){
    int matriz[TAM][TAM];
    int suma_columna_1,suma_columna_2,suma_columna_3;
    int suma_fila_1,suma_fila_2,suma_fila_3;
    int suma_diagonal_1,suma_diagonal_2;

    lectura(matriz);
    proceso(matriz,&suma_fila_1,&suma_fila_2,&suma_fila_3,&suma_columna_1,
            &suma_columna_2,&suma_columna_3,&suma_diagonal_1,&suma_diagonal_2);
    
    imprimir(matriz,suma_fila_1,suma_fila_2,suma_fila_3,suma_columna_1,suma_columna_2,
            suma_columna_3,suma_diagonal_1,suma_diagonal_2);
    
    resultado(&suma_fila_1,&suma_fila_2,&suma_fila_3,&suma_columna_1,
            &suma_columna_2,&suma_columna_3,&suma_diagonal_1,&suma_diagonal_2);
return 0;
}
void lectura(int matriz[TAM][TAM]){
	for (int x=0;x<TAM;x++)
		for (int i=0;i<TAM;i++)
			scanf("%d",&matriz[x][i]);
}

void imprimir(int matriz[TAM][TAM],int suma_fila_1,int suma_fila_2,int suma_fila_3,int suma_columna_1,int suma_columna_2,int suma_columna_3,
                int suma_diagonal_1,int suma_diagonal_2){
    //Verificacion
    for (int i=0;i<TAM;i++) {
        for (int j=0;j<TAM;j++) {
            printf("%d|", matriz[i][j]);
        }
        printf("\n");
    } 
    printf("%d",suma_fila_1);
    printf("%d",suma_fila_2);
    printf("%d",suma_fila_3);
    printf("%d",suma_columna_1);
    printf("%d",suma_columna_2);
    printf("%d",suma_columna_3);
    printf("%d",suma_diagonal_1);
    printf("%d",suma_diagonal_2);

}
void proceso(int matriz[TAM][TAM],int *suma_fila_1,int *suma_fila_2,int *suma_fila_3,int *suma_columna_1,
            int *suma_columna_2,int *suma_columna_3,int *suma_diagonal_1,int *suma_diagonal_2){
    suma_columnas(matriz,suma_columna_1,suma_columna_2,suma_columna_3);
    suma_filas(matriz,suma_fila_1,suma_fila_2,suma_fila_3);
    suma_diagonales(matriz,suma_diagonal_1,suma_diagonal_2);
}

void resultado (int *suma_fila_1,int *suma_fila_2,int *suma_fila_3,int *suma_columna_1,
            int *suma_columna_2,int *suma_columna_3,int *suma_diagonal_1,int *suma_diagonal_2){
    if (*suma_columna_1==*suma_columna_2&&
        *suma_columna_2==*suma_columna_3&&
        *suma_columna_3==*suma_diagonal_1&&
        *suma_diagonal_1==*suma_diagonal_2&&
        *suma_diagonal_2==*suma_fila_1&&
        *suma_fila_1==*suma_fila_2&&
        *suma_fila_2==*suma_fila_3){
            printf("\nCubo magico!");
        }
    else {
        printf("\nNo cubo magico");
    }   
}

// ARREGLAR LA VARIABILIDAD DEL ARREGLO, LO HICE PENSANDO EN UN TAMAÑO ESTABLECIDO DE 3
//SI ES CUBO MAGICO LAS 3 SUMAS ES IGUAL, PODRIAS HACER UN VALOR UNIFICADO Y COMPARAR CON EL RESTO
void suma_filas(int matriz[TAM][TAM],int *suma_fila_1,int *suma_fila_2,int *suma_fila_3){
    *suma_fila_1 = matriz[0][0]+matriz[0][1]+matriz[0][2];
    *suma_fila_2 = matriz[1][0]+matriz[1][1]+matriz[1][2];
    *suma_fila_3 = matriz[2][0]+matriz[2][1]+matriz[2][2];
}

void suma_columnas(int matriz[TAM][TAM],int *suma_columna_1,int *suma_columna_2,int *suma_columna_3){
    *suma_columna_1 = matriz[0][0]+matriz[1][0]+matriz[2][0];
    *suma_columna_2 = matriz[0][1]+matriz[1][1]+matriz[2][1];
    *suma_columna_3 = matriz[0][2]+matriz[1][2]+matriz[2][2];
}

void suma_diagonales(int matriz[TAM][TAM],int *suma_diagonal_1,int *suma_diagonal_2){
    *suma_diagonal_1 = matriz[0][0]+matriz[1][1]+matriz[2][2];
    *suma_diagonal_2 = matriz[0][2]+matriz[1][1]+matriz[2][0];
}
