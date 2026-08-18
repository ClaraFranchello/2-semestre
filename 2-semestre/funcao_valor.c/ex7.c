#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#define COR_VERMELHO printf("\33[31m");
#define COR_VERDE printf("\33[32m");
#define COR_LARANJA printf("\33[33m");
#define COR_AZUL printf("\33[34m");
#define COR_ROXO printf("\33[35m");
#define COR_BRANCO printf("\33[37m");
#define TAM 7
int efetuarJogada(int mat[TAM][TAM], int l, int c);
void mostrarCenario(int mat[TAM][TAM]);
void montarCenario(int mat[TAM][TAM]);
int main() {
    int l, c, mat[TAM][TAM], pontos;

    srand(time(NULL));
    montarCenario(mat);
    mostrarCenario(mat);
   for(pontos=0; pontos < 45;){
    mostrarCenario(mat);
    printf("Jogada: ");
    scanf("%i %i", &l, &c);
    pontos += efetuarJogada(mat, l, c);
    printf("Pontos: %i ", pontos);
    printf("\n");
   }
    
    
    return 0;

}
void montarCenario(int mat[TAM][TAM]){
    int i, j, sla, n1, aux1 = 0;

    for(i=0; i<TAM; i++) {
        for(j=0; j<TAM; j++){
            mat[i][j] = 0;
        }
    }
    for(n1=0; n1<10;) {
        j= rand()%TAM;
        i= rand()%TAM;
        if(mat[i][j]==0){
            mat[i][j]=1;
            n1++;
        }
    }
    for(int n2=0; n2<7;) {
        j= rand()%TAM;
        i= rand()%TAM;
        if(mat[i][j]==0){
            mat[i][j]=2;
            n2++;
        }
    }
    for(int n5=0; n5<5;) {
        j= rand()%TAM;
        i= rand()%TAM;
        if(mat[i][j]==0){
            mat[i][j]=5;
            n5++;
        }
    }
    for(int n9=0; n9<2;) {
        j= rand()%TAM;
        i= rand()%TAM;
        if(mat[i][j]==0){
            mat[i][j]=9;
            n9++;
        }
    }
}
void mostrarCenario(int mat[TAM][TAM]){
    int i, j, sla, n0 = 0, aux1 = 2;
    for(i = 0; i < 7; i++){
        for(j = 0; j < 7; j++){
            aux1=1;
        }
    }
    printf("\n");
    for(i = 0; i < 7; i++){
        for(j = 0; j < 7; j++){
            if(mat[i][j] < 10){
                    printf(" 00");
                }
            if(mat[i][j] > 9 && aux1 == 1 ){
                if(mat[i][j] == 10){
                    printf("   ");
                }
                if(mat[i][j] > 10)
                printf(" %i", mat[i][j]);
            }
        }
        printf("\n");
    }
}
int efetuarJogada(int mat[TAM][TAM], int l, int c){
    int pontos;
    pontos = mat[l][c];
    if(mat[l][c] < 10){
    mat[l][c] += 10;
    }
    return pontos;
}
    