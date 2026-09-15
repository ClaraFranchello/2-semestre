#include <stdio.h>
#include <stdlib.h>
int main(){
    
    char c, nome[5000], l;
    int num=0;
    FILE *fp;

    fp = fopen ("alunos.txt", "r");

    printf("Letra: ");
    scanf("%c", &l);

    if(fp == NULL){
        printf("Não foi possivel abrir o arquivo");
        return 0;
    }
    do{
        c = fgetc(fp);
        if(c != EOF){
            if(c == l ){
                num++;
            }
            
        }
    }while(c != EOF);
        printf("Total: %i", num);
        fclose(fp);
    

    printf("\n");
    return 0;
}