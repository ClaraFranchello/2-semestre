#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define TAM 10

void ordenar(char *vet);

int main() {
  
    int i;
    char *v = malloc (TAM * sizeof(char));

    srand(time(NULL));

    printf("Aleatório: ");
    for(i=0; i<TAM; i++) {
        v[i] = 65 + (rand()%26);
        printf("%c ", v[i]);
    }
    
    printf("\nOrdenado: ");
    ordenar(v);
    

    printf("\n");
    return 0;
}

void ordenar(char *vet) {

    int i, j, aux;

    for(i=0; i<TAM; i++) {
        for(j=i; j<TAM; j++) {
            if(vet[i] > vet[j]) {
                aux = vet[i];
                vet[i] = vet[j];
                vet[j] = aux;
            }
        }
        printf("%c ", vet[i]);
    }
}