#include <stdio.h>

int main(){
    
    int numero, antecessor, sucessor;

    printf("Digite um numero de valor real: ");
    scanf("%d", &numero);

    antecessor = numero - 1;
    sucessor = numero + 1;


    printf("O antecessor do numero é: %d\n", antecessor);
    printf("O sucessor do numero é: %d\n", sucessor);


    return 0;

}