#include <stdio.h>
#include <stdio_ext.h>
#include <stdlib.h>
#include <math.h>
int primo(int n1);
int main(){

    int n1, x;

    printf("Valor: ");
    scanf("%i", &n1);

    x = primo(n1);

    if(x == 0){
        printf("\nPrimo");
    }
    else{
        printf("\nNão primo");
    }

    
    return 0;
}
int primo(int n1){
    int i, x = 0;
    for(i = 2; i < n1; i++){
        if(n1 %i == 0 && x == 0){
            x = 1;
        }
    }
    return x;
}