#include<stdio.h>
#include<stdlib.h>
int main(void){
    int num;
    int centena, unidade;

    printf("\n Insira o numero de 3 digitos: ");
    scanf("%d", &num);

    while (num < 100 || num > 999){
        printf("\n Invalido, manda dnv: ");
        scanf("%d", &num);
    }

    centena = num / 100;
    unidade = num % 10;

    if (centena == unidade){
        printf("\n Palindromo");
    }
    else{
        printf("\n Nao eh palindromo");
    }
}
