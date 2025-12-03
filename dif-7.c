#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i, j;
    int cont=0;
    int num[10];
    int multi[10];

    for(i=0; i<10; i++){
        printf("\n Insira o numero: ");
        scanf("%d",  &num[i]);
        while (num[i] < 5 || num[i] > 100){
            printf("\n NAO, tenta de novo: ");
            scanf("%d", &num[i]);
        }
    }

    for(i=0; i<10; i++){
        if(num[i] % 5 == 0){
            printf("\n O numero %d eh multiplo de 5",   num[i]);
            cont++;
        }
    }

    printf("\n Total de multiplos de 5 eh %d",  cont);
}