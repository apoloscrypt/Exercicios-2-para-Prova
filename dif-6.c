#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    int j;
    int pares[10];
    int num[10];
    int cont=0;

    srand(time(NULL));

    for(i=0; i<10; i++){
        num[i] = 1 + (rand() % 49);
        printf("%d ",   num[i]);
    }

    for(i=0; i<10; i++){
        if(num[i] % 2 == 0){
            printf("\n O numero %d(posicao %d) eh par", num[i], i);
            cont++;
            pares[i] = num[i];
        }
    }

    printf("\n O total de numeros pares eh %d", cont);

    for(i=0; i<j; i++){
        printf("%d ",   pares[j]);
    }
}