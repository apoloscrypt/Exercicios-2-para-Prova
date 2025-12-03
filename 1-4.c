#include<stdio.h>
#include<stdlib.h>
int main(void){
    int repet;
    int cont=0;

    printf("\n Quantas séries deseja fazer: ");
    scanf("%d", &repet);

    if (repet >= 6 && repet <= 15){
        printf("\n Bora!!!");
    }

    while (repet > 15 || repet < 6){
        cont++;
        printf("\n Valor invalido, tente novamente: ");
        scanf("%d", &repet);
    }
    printf("\n Foram feitas %d pedidas", cont);
}