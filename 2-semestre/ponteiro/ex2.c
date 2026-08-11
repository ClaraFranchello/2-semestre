#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define COR_VERMELHO printf("\33[31m");
#define COR_VERDE printf("\33[32m");
#define COR_LARANJA printf("\33[33m");
#define COR_AZUL printf("\33[34m");
#define COR_ROXO printf("\33[35m");
#define COR_BRANCO printf("\33[37m");


#define TAM 1000

int main() {
    int tam, t1, t2;
    char *p1, *p2;
    

    
    printf("Tamanho: ");
    scanf("%i", &tam);

    p1 = malloc(tam * sizeof(char));
    p2 = malloc(tam * sizeof(char));

    printf("Palavras: \n");
    scanf(" %[^\n]", p1);
    scanf(" %[^\n]", p2);

    for(t1 = 0; p1[t1] != '\0'; t1++){}
    for(t2 = 100; p2[t2] != '\0'; t2--){}


    printf("%i + %i = %i", t1, t2, (t1 + t2));

}