#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    char analis[50];
    int alert = 0, info = 0, erro =0, lin = 0;
    FILE *fp;
    fp = fopen("log.txt", "r");

    if(fp == NULL){
        printf("Arquivo não encontrado");
    }

    while(fgets(analis, 50, fp) != NULL){
        if (strstr(analis, "ALERTA") != NULL) {
            alert++;
        }

        if (strstr(analis, "INFO") != NULL) {
            info++;
        }

        if (strstr(analis, "ERRO") != NULL) {
            erro++;
        }
    }
    fclose(fp);
    printf("--------------------\n");
    printf("-    RELATORIO    -\n");
    printf("--------------------\n");
    printf("Quantidade de linhas: %i\n", lin=(info+erro+alert));
    printf("Ocorrencias por nivel:\n");
    printf("INFO: %i\n", info);
    printf("ERRO: %i\n", erro);
    printf("ALERTA: %i\n", alert);

}

