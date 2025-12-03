#include<stdio.h>
#include<stdlib.h>
int main(void){
    int i;
    int senha[8], tentativa[8], tentativa_erro, cont=0;
    
    for(i=0; i<1; i++){
        printf("\n Senha original: ");
        scanf("%d", &senha[i]);
    }
    for(i=0; i<1; i++){
        printf("\n Digite a senha: ");
        scanf("%d", &tentativa[i]);
        if (tentativa[i] == senha[i]){
            printf("\n Senha correta, parabens!");
        }
        while(tentativa[i] != senha[i]){
            cont++;
            printf("\n Senha incorreta, digite novamente: ");
            scanf("%d", &tentativa_erro);
            if (tentativa_erro == senha[i]){
                printf("\n Agora ce acertou");
                break;
            }
        }
    }
    printf("\n Total de tentativas foi de %d", cont);
}