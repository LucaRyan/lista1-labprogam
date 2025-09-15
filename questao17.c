#include <stdio.h>

int main(){
    float raio, diametro, circun, area;
    float pi = 3.14159;

    printf("Digite o valor do raio: ");
    scanf("%f", &raio);

    diametro = 2 * raio;
    circun = 2 * pi * raio;
    area = pi * (raio * raio);

    printf("O Valor do diametro é igual: %.2f\n", diametro);
    printf("O Valor do circunferencia é igual: %.2f\n", circun);
    printf("O Valor do area é igual: %.2f\n", area);

    return 0;

}