#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    int idade[15];
    int cont=0;
    float percent;

    srand(time(NULL));

    for(i=0; i<15; i++){
        idade[i] = rand() % 121;
    }

    printf("\n Idades: ");
    for(i=0; i<15; i++){
        printf("%d ",   idade[i]);
    }
    
    for(i=0; i<15; i++){
        if (idade[i] >= 18){
            cont++;
        }
    }
    percent=(cont/15.0)*100.0;

    printf("\n %d pessoas sao de maior", cont);
    printf("\n %2.f%% das pessoas sao de maior", percent);

}