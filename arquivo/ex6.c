#include <stdio.h>
#include <stdlib.h>
int main(){
    
    char nome[50];
    FILE *fp;

    fp = fopen ("alunos.txt", "a+");

    if(fp == NULL){
        printf("Não foi possivel abrir o arquivo");
        return 0;
    }

    printf("Nome: ");
    scanf("%[^\n]", nome);
    fputs(nome, fp);
    fputc('\n', fp);
        fclose(fp);
    

    printf("\n");
    return 0;
}