#include<stdio.h>
#include<stdlib.h>
int main(void){
    int cofre = 123;
    int tentativa;

    printf("\n Insira o codigo de acesso ao cofre: ");
    scanf("%d", &tentativa);

    if(tentativa == cofre){
        printf("\n Acesso permitido.");
    }

    while (tentativa != cofre){
        printf("\n Acesso negado, tente novamente: ");
        scanf("%d", &tentativa);
        if (tentativa == cofre){
            printf("\n Acesso permitido!");
        }
    }


}