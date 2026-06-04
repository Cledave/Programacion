/*
Autor: Claudio Sepulveda
Profesor: Hugo araya
Fecha: 23/04
Nombre programa: Encontrar pares suma
*/

#include <stdio.h>
#define N 7
#define objetivo 10

void lectura(int array[]);
void proceso(int sumas[][2],int array[]);
void resultado(int sumas[][2],int contador);

int main() {
    int array[N];
    int sumas[N][2];

    lectura(array);
    proceso(sumas,array);

    }

void lectura(int array[]){
    FILE *archivo = fopen("numeros.txt", "r");
    if (archivo == NULL) {
        printf("ERROR\n");
    }
    for (int i = 0; i < N; i++){
        fscanf(archivo, "%d", &array[i]);
    }
    fclose(archivo);
}

void proceso(int sumas[][2],int array[]){
    int contador = 0;
    for (int i=0;i<N;i++){
        for (int j=i+1;j<N;j++){
            if (array[i]+array[j]==objetivo){
                sumas[contador][0] = array[i];
                sumas[contador][1] = array[j];
                contador++;
                }
            }
        }
    resultado(sumas,contador);
}

void resultado(int sumas[][2],int contador){
    printf("Pares Encontrados: ");
    for (int i = 0; i < contador; i++) { 
        printf("(%d,%d)",sumas[i][0], sumas[i][1]);
    }

}