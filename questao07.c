#include <stdio.h>

int main(){
    int numero, quadrado;

    printf("Digite um numero desejavel: ");
    scanf("%d", &numero);

    quadrado = numero * numero;

    printf("O número ao quadrado é: %1.d\n", quadrado);

    return 0;

}