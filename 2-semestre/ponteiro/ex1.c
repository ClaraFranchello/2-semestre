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
    int n = 0, *pn;
    char l, *pl;

    printf("Inteiro: ");
    scanf("%i", &n);
    printf("Caractere: ");
    scanf(" %c", &l);

    pn = &n;
    pl = &l;

    printf("\n[%p  -  %i]", pn, *pn);
    printf("\n[%p - %c]", pl, *pl);
    
}