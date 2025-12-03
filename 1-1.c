// Programa para gerar notas sobre um restaurante e seu relatório.

#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    int notas[10];
    int maior, menor;
    int soma=0, media;
    float cont=0, cont2=0;
    float pos_maior, pos_menor;
    float percent, percent2;

    srand(time(NULL));

    printf("\n Notas: ");
    for(i=0; i<10; i++){
        notas[i]=rand() % 10;
        printf("%d ", notas[i]);
        soma=soma+notas[i];   
        media=soma/2;     
    }
    maior = notas[0];
    menor = notas[0];
    pos_maior = 0;
    pos_menor = 0;

    for(i=1; i<10; i++){
        if (notas[i] > maior){
            maior = notas[i];
            pos_maior = i;
        }
        else if (notas[i] < menor){
            menor = notas[i];
            pos_menor = i;
        }
    }
    
    printf("\n Notas acima da média: ");
    for(i=0; i<10; i++){
        if(notas[i] > 5){
            printf("%d ", notas[i]);
            cont++;
        }
    }
    
    printf("\n Notas abaixo da média: ");
    for(i=0; i<10; i++){
        if(notas[i] < 5){
            printf("%d ", notas[i]);
            cont2++;
        }
    }

    printf("\n Percentual acima da media: ");
    for(i=0; i<1; i++){
        percent = (cont/10.0)*100.0;
        printf("%2.f%% de notas acima", percent);
    }

    printf("\n Percentual abaixo da media: ");
    for(i=0; i<1; i++){
        percent2 = (cont2/10.0)*100.0;
        printf("%2.f%% de notas abaixo", percent2);
    }

    printf("\n O resultado da soma total é %d e a media é %d", soma, media);
}