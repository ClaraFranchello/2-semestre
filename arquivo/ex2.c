#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    FILE *fp, *fp1;
    char c, prox,let;
    int flag = 1, gil = 1;

    fp = fopen("codigo_sujo.txt", "r");
    fp1 = fopen("codigo_limpo.txt", "w");


    do {
        c = fgetc(fp); 
            if(c != '/' && c != '*'){
                printf("%c", c);
            }
          fputc(c, fp1);
        if(c == '/'){
            prox = fgetc(fp);
            if(prox == '/'){
                while(prox != '\n'){
                    prox=fgetc(fp);
                }
                printf("\n");
                
            }
            if(c == '\n' ){
                
            }
            if(c == '*'){
                while(prox != '*'){
                    prox=fgetc(fp);
                }
                printf("\n");
                
            }
            if(prox == '/'){
              
            }
            if(prox == '*'){
                
            }
        }
    } while(c != EOF && prox != EOF);

    fclose(fp);
    fclose(fp1);

                
    return 0;
}