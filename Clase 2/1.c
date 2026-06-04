#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define Limite_inferior 0
#define Limite_superior 10


int main()
{
    srand(time(NULL));

    printf("-------------------------\nAdivina el numero entre %d y %d\n-------------------------", Limite_inferior, Limite_superior);

    int numero_aleatorio = rand() % (Limite_superior - Limite_inferior + 1) + Limite_inferior;
    int numero_adivinado;
    int contador = 0;

    while (numero_adivinado != numero_aleatorio) {
        printf("\nIntroduce un numero o pulsa FIN para salir:");
        scanf("%d", &numero_adivinado);

        if (numero_adivinado < numero_aleatorio) {
            printf("El numero buscado es mayor");
        }
        else if (numero_adivinado > numero_aleatorio) {
            printf("El numero buscado es menor");
        }
        contador = contador + 1;
    }
    printf("HAS ACERTADO!!! Despues de %d intentos", contador);
    return 0;
}
