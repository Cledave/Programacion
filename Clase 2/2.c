#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

#define Limite_inferior 0
#define Limite_superior 10

void minusculas (char input[]);
void mayor_menor (int adivinado, int aleatorio);
int generar_aleatorio (int inferior, int superior);

int main() {
    srand(time(0));
    int numero_aleatorio = generar_aleatorio(Limite_inferior, Limite_superior);
    printf("-------------------------\nAdivina el numero entre %d y %d\n-------------------------", Limite_inferior, Limite_superior);

    int contador = 0;
    int numero_adivinado;
    char input[5];

    while (1) {

        printf("\nIntroduce un numero o pulsa FIN para salir:");
        scanf("%s", input);
        minusculas(input);

        if (strcmp(input, "fin") == 0) {
        printf("Programa finalizado\n");
        break;
        }
        numero_adivinado = atoi(input);

        if (numero_adivinado == numero_aleatorio){
            contador++;
            printf("HAS ACERTADO!!! Despues de %d intentos", contador);
            return 0;
        }

        mayor_menor(numero_adivinado, numero_aleatorio);
        
        contador = contador + 1;
    }
    return 0;
}

void minusculas (char input[]){
    for (int i=0; input[i]; i++){
        input[i]= tolower(input[i]);
    }
}

void mayor_menor(int adivinado, int aleatorio) {
    if (adivinado < aleatorio) {
        printf("El numero buscado es mayor");
    }
    else if (adivinado > aleatorio) {
        printf("El numero buscado es menor");
    }
}

int generar_aleatorio (int inferior, int superior){
    int numero_aleatorio = rand() % (superior - inferior + 1) + inferior;
    return numero_aleatorio;
}

