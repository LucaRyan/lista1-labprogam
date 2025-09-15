#include <stdio.h>

int main(){

    int a,b,troca;

    printf("Digite o valor de A: ");
    scanf("%d", &a );

    printf("Digite o valor de B: ");
    scanf("%d", &b );

    troca = a;

    a=b;

    b=troca;

    printf("O valor trocado de A é: %d\n", a);
    printf("O valor trocado de B é: %d\n", b);

    return 0;

};
