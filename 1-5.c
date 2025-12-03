#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    float valor[5];
    float maior, menor;
    float total=0;
    int cont=0;

    srand(time(NULL));

    printf("\n Transações: ");
    for(i=0; i<5; i++){
        valor[i]=rand () % 600;
        printf("\n %f", valor[i]);
        total=total+valor[i];
    }

    maior=valor[0];
    menor=valor[0];

    for(i=0; i<5; i++){
        if (valor[i] > maior){
            maior = valor[i];
        }
        else if(valor[i] < menor){
            menor = valor[i];
        }
    }

    for(i=0; i<5; i++){
        if (valor[i] > 300){
            cont++;
        }
    }

    printf("\n O menor valor eh de %f", menor);
    printf("\n O maior valor eh de %f", maior);
    printf("\n O total acumulado eh %f", total);
    printf("\n O numero de transações acima de R$300 eh de %d transações", cont);
}