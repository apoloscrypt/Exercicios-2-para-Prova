#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    int temp[12];

    srand(time(NULL));
    printf("\n Temperatura: ");
    for(i=0; i<12; i++){
        temp[i]= 10+ (rand() % 241);
        printf("%d ", temp[i]);
    }
}