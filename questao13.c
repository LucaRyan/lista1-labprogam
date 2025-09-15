#include <stdio.h>

int main(){

    float c, f;

    printf("Digite o valor em Graus Celsius: ");
    scanf("%f", &c);

    f= (9 * c + 160) / 5;

    printf("O Valor em Fahenreint é: %.2f\n", f);

    return 0;
}