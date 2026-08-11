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
    char string[TAM];

    printf("Digite 10 palavras: ");
    scanf("%[^\n]", string);

    for(i=0; string[i] != '\0'; i++) {
        if(string[i]==' '){
            if(string[i+1] == 65 || string[i+1] == 97) {
            pa++;
            }
        }
        if(i== 0 && (string[i] == 65 || string[i] == 97) ){
            pa++;
        }
    }
    printf("%i palavras que começam com A ou a", pa);


    return 0;
}