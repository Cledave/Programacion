#include <stdio.h>
#include <stdlib.h>

struct lista {
    int clave;
    struct lista *sig;
};

typedef struct lista LISTA;

void llena(LISTA **lis);
void muestra(LISTA **lis);



int main () {
    struct lista *L;
    struct lista *p;
    int i, suma;
    L = NULL; /* Crea una lista vacia */
    
    for (i = 100000; i >= 1; i--) {
        /* Reserva memoria para un nodo */
        p = (struct lista *) malloc(sizeof(struct lista));
        p->clave = i;
        p->sig = L;
        L = p;
    }


    // Leer la lista    
    p = L; 
    // Nunca se debe perder el puntero al primer elemento de la lista
    suma = 0;
    while (p != NULL) {
        printf("%d, ", p->clave);
        suma = suma + p->clave;
        p = p->sig;
    }
    printf("\nsuma = %d\n", suma);

    return 0;
}

void llena 