#include <stdio.h>
#include <string.h> // Necessário para strcmp e strchr

int main(){
    
    char c, nome[50], l[50];
    int num=0, comp;
    int encontrado = 0; // Variável auxiliar para saber se achou o aluno
    FILE *fp;

    fp = fopen ("alunos.txt", "r");

    printf("Nome: ");
    scanf(" %[^\n]", l);

    if(fp == NULL){
        printf("Não foi possivel abrir o arquivo");
        return 0;
    }
    
    while(fgets(nome, 50, fp) != NULL) {
        char *quebra = strchr(nome, '\n');
        if (quebra != NULL) {
            *quebra = '\0';
        }
        

        comp = strcmp(l, nome);
        if(comp == 0){
            printf("encontrado!\n");
            encontrado = 1; 
            break;    
        }
    }


    if (encontrado == 0) {
        printf("Não encontrado!\n");
    }

    fclose(fp);
    
    printf("\n");
    return 0;
}