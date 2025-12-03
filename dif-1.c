#include<stdio.h>
#include<stdlib.h>
int main(void){
    int i;
    int num[6];
    int maior, menor;
    int pos_maior, pos_menor;
    int dif;

    for(i=0; i<6; i++){
        printf("\n Informe os numeros: ");
        scanf("%d",   &num[i]);
    }

    maior=num[0];
    pos_maior=0;
    menor=num[0];
    pos_menor=0;

    for(i=1; i<6; i++){
        if (num[i] > maior){
            maior = num[i];
            pos_maior = i;
        }
        if (num[i] < menor){
            menor = num[i];
            pos_menor = i;
        }
    }

    dif=maior/menor;

    printf("\n O maior eh o %d na posicao %d",  maior, pos_maior);
    printf("\n O menor eh o %d na posicao %d",  menor, pos_menor);
    printf("\n A diferença entre eles eh de %d",    dif);
}