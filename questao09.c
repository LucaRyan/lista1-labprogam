#include <stdio.h>

int main(){

    float volume, comprimento, largura, altura;

    printf("Digite o valor do comprimento desejado: ");
    scanf("%f", &comprimento);
    printf("Digite o valor da largura desejada: ");
    scanf("%f", &largura);
    printf("Digite o valor do altura desejada: ");
    scanf("%f", &altura);

    volume = comprimento * largura * altura;

    printf("O calculo do volume é: %1.f\n", volume);

    return 0;
    
    
}