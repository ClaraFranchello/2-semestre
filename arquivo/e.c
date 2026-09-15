#include <stdio.h>
#include <stdlib.h>

int main(){
    
    char nome[50];
    FILE *fp;

    fp = fopen ("info26.txt", "a+");

    if(fp == NULL){
        printf("Não foi possivel abrir o arquivo");
        return 0;
    }

    printf("Nome: ");
    scanf("%[^\n]", nome);

    for(int i = 0; nome[i] != '\0'; i++){
        fputc(nome[i], fp);
    }
    
    fputc('\n', fp);
        fclose(fp);
    

    printf("\n");
    return 0;
}