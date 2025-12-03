#include<stdio.h>
int main(void){
    int i;
    char frase[50];
    int n;

    printf("\n Insira uma frase: ");
    scanf("%s", frase);

    printf("\n Insira uma quantidade de vezes: ");
    scanf("%d", &n);

    while(n<1){
        printf("\n Invalido, tente de novo: ");
        scanf("%d", &n);
    }
    while(n>50){
        printf("\n Invalidokkkk, tente de novo: ");
        scanf("%d", &n);
    }

    for(i=0; i<n; i++){
        printf("\n %s", frase);
    }
}