#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    int tempo[10];
    int pos_maior, pos_menor;
    int maior, menor;
    int soma=0;
    int media;

    srand(time(NULL));

    for(i=0; i<10; i++){
        tempo[i] = 2 + (rand() % 4);
        printf("\n%d min",  tempo[i]);
        soma=soma+tempo[i];
        media=soma/2;
    }

    maior = tempo[0];
    pos_maior = 0;
    menor = tempo[0];
    pos_menor = 0;

    for(i=0; i<10; i++){
        if(tempo[i] > maior){
            maior = tempo[i];
            pos_maior = i;
        }
        else if(tempo[i] < menor){
            menor = tempo[i];
            pos_menor = i;
        }
    }

    printf("\n O maior tempo registrado foi de %d minutos na posição do corredor %d", maior, pos_maior);
    printf("\n O menor tempo registrado foi de %d minutos na posição do corredor %d", menor, pos_menor);
    printf("\n O tempo em média que os corredores levaram foi de %d minutos", media);

}