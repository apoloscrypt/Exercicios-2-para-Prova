#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    float preco[5];
    float pico, baixa;
    int pos_pico, pos_baixa;


    srand(time(NULL));

    printf("\n Preços: ");
    for(i=0; i<5; i++){
        preco[i] = 5 + (rand() % 6);
        printf("\n%1.f",  preco[i]);
    }
    pico=preco[0];
    pos_pico=0;
    baixa=preco[0];
    pos_baixa=0;

    for(i=0; i<5; i++){
        if (preco[i] > pico){
            pico = preco[i];
            pos_pico = i;
        }
        else if(preco[i] < baixa){
            baixa = preco[i];
            pos_baixa = i;
        }
    }

    printf("\n Durante a semana tivemos o registro mais baixo de %1.f reais no setor %d",   baixa, pos_baixa);
    printf("\n Durante o fim de semana tivemos o registro mais alto de %1.f reais no setor %d",   pico, pos_pico);


}