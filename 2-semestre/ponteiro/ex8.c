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
    int tam, i = 0, t1, t2;
    char *string1, *p1, *p2, aux;


    printf("Tamanho: ");
    scanf("%i", &tam);

    p1 = malloc(tam * sizeof(char));
    printf("Digite uma palavra: ");
    scanf(" %[^\n]", p1);

    printf("Invertido: ");
    for(t1 = 0; p1[t1] != '\0'; t1++){}
    for(t2 = t1; p1[t2] != (t1/2); t2--){
        printf("%c", p1[t2]);
    }
    
   
}