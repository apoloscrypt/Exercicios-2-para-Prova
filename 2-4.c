#include<stdio.h>
#include<stdlib.h>
int main(void){
    int i;
    int n;
    char palavra[999999];

    printf("\n Insira uma frase: ");
    scanf("%s", &palavra);

    printf("\n Insira quantas vezes deseja repeti-la: ");
    scanf("%d", &n);

    while (n < 1){
        printf("\n Numero invalido, tente de novo: ");
        scanf("%d", &n);
    }

    for(i=0; i<n; i++){
        printf("\n%s",  &palavra);
    }
}