#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    int num[8];
    int maior, maior2, maior3;
    int soma=0, media;

    srand(time(NULL));

    for (i=0; i<8; i++){
        num[i] = rand() % 50;
        printf("%d ",   num[i]);
    }
    maior=-1;
    maior2=-1;
    maior3=-1;

    for(i=0; i<8; i++){
        if(num[i] > maior){
            maior3 = maior2;
            maior2 = maior;
            maior = num[i];
        }
        else if(num[i] > maior2){
            maior3 = maior2;
            maior2 = num[i];
        }
        else if(num[i] > maior3){
            maior3 = num[i];
        }
    }

    soma=maior+maior2+maior3;
    media=soma/3;

    printf("\n Os 3 maiores numeros sao respectivamente %d, %d, %d",    maior, maior2, maior3);
    printf("\n A soma deles eh %d", soma);
    printf("\n A media eh %d",  media);
}