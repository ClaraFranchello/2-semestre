#include <stdio.h>
#include <stdlib.h>
void ler();
int main(){
    
    char c, nome[50];
    FILE *fp;

    fp = fopen ("alunos.txt", "r");

    if(fp == NULL){
        printf("Não foi possivel abrir o arquivo");
        return 0;
    }
    fgets(nome, 50, fp);
    while(fgets(nome, 50, fp) != NULL){
        printf("[%s]", fp);
    }
    
    
        fclose(fp);
    

    printf("\n");
    return 0;
}