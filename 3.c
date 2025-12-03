#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    int tempo[8];

    srand(time(NULL));

    printf("\n Tempo de corrida: ");
    for(i=0; i<8; i++){
        tempo[i]=30 + (rand() % 271);
        printf("\n %d segundos", tempo[i]);
    }
}