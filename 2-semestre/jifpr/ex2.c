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

    int i, pa=0;
    char string[TAM], l;

    printf("Digite 10 palavras: ");
    scanf("%[^\n]", string);

    printf("\nDigite a letra: ");
    scanf(" %c", &l);

    for(i=0; string[i] != '\0'; i++) {
        if(string[i]==' '){
            if(string[i-1] == l || string[i-1] == (l+32)) {
            pa++;
            }
        }
       
    }
    printf("\n%i palavras que começam com %c", pa, l);


    return 0;
}