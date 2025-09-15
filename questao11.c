#include <stdio.h>

int main(){

    int num1,num2,soma,produto, diferenca,resto;
    float quociente;
    
    printf("Digite o primeiro numero");
    scanf("%d" ,&num1 );

    printf("Digite o primeiro numero");
    scanf("%d" ,&num2 );

    soma = num1 + num2;
    printf("O valor da soma é : %d\n", soma);

    produto = num1 * num2;
    printf("O valor do produto é : %d\n", produto);

    diferenca = num1 - num2;
    printf("O valor da diferença é: %d\n", diferenca);

    quociente = ((float)num1 )/ num2;
    printf("O valor da quociente é: %.2f\n", quociente);

    resto = num1 % num2;
    printf("O valor do resto é %d\n", resto);




    return 0;
    
    

};