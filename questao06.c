#include <stdio.h>

int main(){
    
    int horas, minutos, segundos, valor_final_seg;

    printf("Digite o valor das horas: ");
    scanf("%d", &horas);

    printf("Digite o valor em minutos: ");
    scanf("%d", &minutos);

    printf("Digite o valor em segundos: ");
    scanf("%d", &segundos);

    valor_final_seg = (horas*3600) + (minutos*60) + segundos;

    printf("O valor final em segundos é: %d\n", valor_final_seg);

    return 0;


}