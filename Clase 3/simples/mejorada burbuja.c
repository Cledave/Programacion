#include <stdio.h>

#define LIMITE 5

int main() {
    int matriz[] = {5, 6, 1, 0, 3};
    int temp;
    int contador=0;

    printf("Original:");
    for (int a = 0; a < LIMITE; a++) {
        printf("%d ", matriz[a]);
    }

    int buffer;
    for (int i = 0; i < LIMITE; i++) {
        for (int j = 0; j < i; j++) {
            if (matriz[i] < matriz[j]){
                contador++;
                buffer = matriz[j];
                matriz[j] = matriz[i];
                matriz[i] = buffer;
            }
        }
    }

printf("\nOrdenado:");
for (int a = 0; a < LIMITE; a++) {
    printf("%d ", matriz[a]);
}
printf("\ncontador:%d",contador);

return 0;
}
