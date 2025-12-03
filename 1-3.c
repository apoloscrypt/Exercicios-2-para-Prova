#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    int tempo[8];
    int menor, maior;
    int soma=0, media;

    srand(time(NULL));

    printf("\n Tempo das corridas: ");
    for(i=0; i<8; i++){
        tempo[i]= 40 + (rand () % 161);
        printf("\n %d segundos", tempo[i]);
        soma=soma+tempo[i];
        media=(soma/2);
    }
    maior = tempo[0];
    menor = tempo[0];

    for(i=0; i<8; i++){
        if (tempo[i] > maior){
            maior = tempo[i];
        }
        else if(tempo[i] < menor){
            menor = tempo[i];
        }
    }
    printf("\n O maior tempo foi %d", maior);
    printf("\n O menor tempo foi %d", menor);
    printf("\n A media eh %d", media);

}