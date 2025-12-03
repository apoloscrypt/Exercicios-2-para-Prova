#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i=0, jmaior, jmenor;
    int num[20];
    int maior[20], menor[20];
    int cont=0, cont2=0;

    srand(time(NULL));

    for(i=0; i<20; i++){
        num[i] = 1 + (rand() % 99);
        printf("%d ",   num[i]);
    }

    for(i=0; i<20; i++){
        while(num[i] > 50){
            maior
            
        }
        while(num[i] < 50){
            cont2++;
        }
    }

    printf("\n Tem %d numeros maiores que 50", cont);
    printf("\n Tem %d numeros menores que 50", cont2);
}