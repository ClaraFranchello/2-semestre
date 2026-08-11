#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define COR_VERMELHO printf("\33[31m");
#define COR_VERDE printf("\33[32m");
#define COR_LARANJA printf("\33[33m");
#define COR_AZUL printf("\33[34m");
#define COR_ROXO printf("\33[35m");
#define COR_BRANCO printf("\33[37m");


#define TAM 10000

int main() {

    int *pa;
    int a = 10 ;

    pa = &a;// endereço de memoria
    *pa = 20; // aponta para a memoria, e preenche a memoria [tamanho que eu preciso]

    printf("%p  ->  %i", pa, a);
    a=20;
    printf("\n%p  ->  %i", pa, a);

    return 0;
}