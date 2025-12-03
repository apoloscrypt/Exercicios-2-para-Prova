#include<stdio.h>
#include<stdlib.h>
int main(void){
    int i;
    int nota[5];
    int soma=0;
    int recup;

    for(i=0; i<5; i++){
        printf("\n Insira o numero: ");
        scanf("%d", &nota[i]);
        while(nota[i] < 0 || nota[i] > 20){
            printf("\n Valor invalido, digite novamente: ");
            scanf("%d", &nota[i]);
        }
    }
    for(i=0; i<5; i++){
        soma=soma+nota[i];
        printf("\n Total da soma eh %d",    soma);
    }

    for(i=0; i<1; i++){
        if (soma >= 70){
            printf("\n Voce passou");
        }
        else if(soma < 50){
            printf("\n Repetiukkkkkk");
        }
        else if(soma >= 50 && soma <= 69){
            printf("\n Prova de recuperação: ");
            scanf("%d", &recup);
            if(recup >= 60){
                printf("\n Recuperou");
            }
            else{
                printf("\n Tomou paukkkkkkkkkkkk");
            }
            break;
        }
    }

}