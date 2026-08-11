#include <stdio.h>
#include <stdio_ext.h>
#include <stdlib.h>
#include <math.h>
double fatorial(int n1);
int main(){

    float n1, fat;

    printf("Valor: ");
    scanf("%f", &fat);

    n1 = fatorial(fat);
    printf("Fatorial: %.2f", n1);
    return 0;
}
double fatorial(int n1){
    int i;
    for(i = n1 -1; i > 0; i--){
        n1 = n1*i;
    }
    return n1;
}