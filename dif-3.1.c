#include<stdio.h>
#include<stdlib.h>
int main(void){
    int num;
    int centena, dezena, unidade;

    printf("\n Insira um num de 3 digitos: ");
    scanf("%d", &num);

    while (num<100 || num>999){
        printf("\n Invalido, tente de novo: ");
        scanf("%d", &num);
    }

    centena = num / 100;
    dezena = num / 10;
    unidade = num % 10;

    if (centena == unidade){
        printf("\n Palindromo");
    }
    else{
        printf("\n Nao eh");
    }



}