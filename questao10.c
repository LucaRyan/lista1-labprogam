#include <stdio.h>

int main(){

    float cotacao, valorreal, valordolar;

    printf("Digite o valor da cotação em Dólar: ");
    scanf("%f", &cotacao);


    printf("Digite o valor em Real: ");
    scanf("%f", &valorreal);

    valordolar = ( valorreal / cotacao);

    printf("O Valor em Dólar é: %.2f\n", valordolar );

    return 0;
}