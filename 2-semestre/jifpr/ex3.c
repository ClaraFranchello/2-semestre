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

    int i = 0, aux = 0, aux1 = 0, num = 0, a = 0;
    char nome[TAM], profi[TAM];

    printf("Digite 5 nomes: ");
    scanf("%[^\n]", nome);

    printf("\nDigite 5 profissões: ");
    scanf(" %[^\n]", profi);

    aux1 = 1;
    if(aux1 == 1){
        while(num <=5){
        for(i; nome[i] != '\0' && aux == 0; i++){
            if(nome[i] != ' '){
                printf("%c", nome[i]);
            }
            if(nome[i] == ' '){
                printf("\t");
                aux = 1; 
            }
        }
        for(a; profi[a] != '\0' && aux == 1; a++){
            if(profi[a] != ' '){
                printf("%c", profi[a]);
            }
            if(profi[a] == ' '){
                printf("\n");
                num++;
                aux = 0;
            }

        }
    }

    }
    return 0;
}