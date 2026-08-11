#include <stdio.h>
#include <stdio_ext.h>
#include <stdlib.h>
#include <math.h>
// protótipo da função (declaração)
double pitagoras(int, int);
int main() {
    int co, ca;
    double hipotenusa;
    printf("Catetos: ");
    scanf("%i %i", &co, &ca);
    
    hipotenusa = pitagoras(co, ca);
    printf("Hipotenusa = %.2lf", hipotenusa);
    printf("\n");
    return 0;
}
double pitagoras(int co, int ca) {
return sqrt(pow(co, 2) + pow(ca, 2));
}
