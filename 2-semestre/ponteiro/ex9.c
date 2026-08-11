#include <stdio.h>
#include <stdlib.h>

int main() {

    int i, tam, t1, t2, t3, aux1 =0;
    char *p1, *p2, *p3, *aux;
    
    printf("Tamanho: ");
    scanf("%i", &tam);

    p1 = malloc(tam * sizeof(char));
    p2 = malloc(tam * sizeof(char));
    p3 = malloc(tam * sizeof(char));

    printf("Digite tres palavras:\n");
    scanf(" %[^\n]", p1);
    scanf(" %[^\n]", p2);
    scanf(" %[^\n]", p3);


    for(t1=0; p1[t1] != '\0'; t1++) { }
    for(t2=0; p2[t2] != '\0'; t2++) { }
    for(t3=0; p3[t3] != '\0'; t3++) { }

    for(i=0;  p1[i] != '\0'; i++) {
        if(p1[i] > p2[i]) {
            aux = p1;
            p1 = p2;
            p2 = aux;
            break;
        }
        else{
            break;
        }
    }
    for(i=0;  p3[i] != '\0'; i++) {
       if(p1[i] > p3[i]) {
            aux = p1;
            p1 = p3;
            p3 = aux;
            break;
        }
        else{
            break;
        }
    }
    for(i=0;  p2[i] != '\0'; i++) {
        if(p2[i] > p3[i]) {
            aux = p2;
            p2 = p3;
            p3 = aux;
            break;
        }
        else{
            break;
        }
    }
    
    for(i=0;  p1[i] != '\0'; i++) {
        if(p1[i] == p2[i]) {
            if(p1[i+1] == p2[i+1]) {
                i++;
            }
            else{
                if(p1[i+1] > p2[i+1] && p2[i+1] != '\0' && p1[i+1] != '\0' ) {
                    aux = p1;
                    p1 = p2;
                    p2 = aux;
                    break;
                }
                else{
                   if(p1[i+1] == '\0'){
                        break;
                    }
                    else if(p2[i+1] == '\0'){
                        aux = p1;
                        p1 = p2;
                        p2 = aux;
                        break;
                    } 
                }
            }
        }
        else{
            break;
        }
    }
    for(i=0 ; p2[i] != '\0'; i++) {
        if(p2[i] == p3[i]) {
            if(p2[i+1] == p3[i+1]) {
                i++;
            }
            else{
                if(p2[i+1] > p3[i+1] && p2[i+1] != '\0' && p3[i+1] != '\0') {
                    aux = p2;
                    p2 = p3;
                    p3 = aux;
                    break;
                }
                else{
                    if(p2[i+1] == '\0'){
                        break;
                    }
                    else if(p3[i+1] == '\0'){
                        aux = p2;
                        p2 = p3;
                        p3 = aux;
                        break;
                    }
                }
            }
        }
        else{
            break;
        }
    }


    printf("Ordem alfabetica: ");
    printf("%s - %s - %s", p1, p2, p3);

    printf("\n");
    return 0;
}