#include <stdio.h>  //Estandar
#include <stdlib.h> //Atoi
#include <time.h>   //Random
#include <string.h> //String compare
#include <ctype.h>  //Tolower

#define Limite_inferior 0
#define Limite_superior 10
//Ambos se usan para ver el limite de los numeros generados por random, cambiar a gusto

void minusculas (char input[]);
//Transforma el input de fin a minusculas para descartar errores con mayus 
void mayor_menor (int adivinado, int aleatorio);
//Compara los numeros con el aleatorio y arroga si es menor o mayor
int generar_aleatorio (int inferior, int superior);
//Genera el numero aleatorio

int main() {
    srand(time(0));
    //Pasa el tiempo del computador y lo uso para generar la "semilla" que se va a usar para el n aleatorio
    int numero_aleatorio = generar_aleatorio(Limite_inferior, Limite_superior);
    //Asigno el numero generado por la funcion al int numero_aleatorio
    printf("-------------------------\nAdivina el numero entre %d y %d\n-------------------------", Limite_inferior, Limite_superior);

    int contador = 0;
    //Para contar la cantidad de intentos realizados
    int numero_adivinado;
    //A futuro guardara el numero adivinado transformado de string a int
    char input[5];
    //Guarda el input inicial, debido a que es una string

    while (1) {
        printf("\nIntroduce un numero o pulsa FIN para salir:");
        scanf("%s", input);
        minusculas(input);
        //Le mando el input a la funcion y lo transformo todo en minusculas

        if (strcmp(input, "fin") == 0) {
        printf("Programa finalizado\n");
        break;
        }
        //Usando strcmp (string compare) que devuelde 1 o 0 dependiendo de si es igual o no
        //sabemos cuando terminar el programa

        numero_adivinado = atoi(input);
        //Usamos atoi para transformar todo el input de string a int y lo guardamos en numero_adivinado
        //lo usamos despues de verificar que el input no sea fin para asegurar que no sea letras
        if (numero_adivinado == numero_aleatorio){
            contador++;
            printf("HAS ACERTADO!!! Despues de %d intentos", contador);
            return 0;
        }
        //Si el numero adivinado es igual al aleatorio el programa termina con return 0
        mayor_menor(numero_adivinado, numero_aleatorio);
        contador = contador + 1;
        //Si no lo es enviamos el numero a la funcion para comparar y le añadimos 1 al contador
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
    //La operacion matematica esta aqui para verificar que el numero este dentro de los limites
    return numero_aleatorio;
    
}

