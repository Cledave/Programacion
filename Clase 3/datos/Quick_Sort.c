#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 100000

void lectura(int arr[]);
void swap(int *a, int *b);
int particion(int arr[], int bajo, int alto);
void quickSort(int arr[], int bajo, int alto);

int main() {
    int *arr = malloc(N * sizeof(int));
    int i;
    int n = N;
    clock_t t_1, t_2;
    lectura(arr);
    t_1 = clock();
    quickSort(arr, 0, n - 1);
    t_2 = clock();
    printf("\n\nEstadistica del programa: Quick sort ");
    printf("\n\nTiempo 1 = %.6f", (double)t_1 / CLOCKS_PER_SEC);
    printf("\n\nTiempo 2 = %.6f", (double)t_2 / CLOCKS_PER_SEC);
    printf("\n\nTiempo Total = %.6f\n", (double)(t_2 - t_1) / CLOCKS_PER_SEC);
    return 0;
}

void lectura(int arr[]) {
    FILE *archivo = fopen("ordenados.txt", "r");
    if (archivo == NULL)
    {
        printf("ERROR\n");
    }
    for (int i = 0; i < N; i++)
    {
        fscanf(archivo, " %d", &arr[i]);
    }
    fclose(archivo);
}

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int particion(int arr[], int bajo, int alto) {
    int pivote, i, j;
    pivote = arr[alto];
    i = (bajo - 1);
    for (j = bajo; j <= alto - 1; j++) {
        if (arr[j] <= pivote) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[alto]);
    return (i + 1);
}

void quickSort(int arr[], int bajo, int alto) {
    int pi;
    if (bajo < alto) {
        pi = particion(arr, bajo, alto);
        quickSort(arr, bajo, pi - 1);
        quickSort(arr, pi + 1, alto);
    }
}
