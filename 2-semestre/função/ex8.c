#include <stdio.h>
#include <stdio_ext.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define TAM 10
void maiorElemento(int n1[TAM]);
int main(){

    int i, n1[TAM], maior;

    srand(time(NULL));

    printf("Aleatório: ");
    for(i=0; i<TAM; i++) {
        n1[i] = 10 + (rand()%90);
        printf("%i ", n1[i]);
    }
    maiorElemento(n1);



    
    return 0;
}
void maiorElemento(int n1[TAM]){
    int i, maior = 0;
    for(i = 0; n1[i] < 100; i++){
        if(n1[i] > maior){
            maior = n1[i];
        }
    }
    printf("\nMaior Elemento: %i", maior);
}