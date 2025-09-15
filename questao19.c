#include <stdio.h>

int main(){
    int num, impar, par;

    printf("Escreva um numero: ");
    scanf("%d", &num);

    num % 2 == 0? puts("O numero é par"): puts("O numero é impar");

    return 0;

}