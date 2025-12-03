#include<stdio.h>
#include<stdlib.h>
int main(void){
    int codigo;
    int codigo_cliente;
    int cont=0;

    printf("\n Codigo do cliente: ");
    scanf("%d", &codigo);

    printf("\n Insira o seu codigo: ");
    scanf("%d", &codigo_cliente);

    if(codigo_cliente == codigo){
        printf("\n Acertou");
    }
    while (codigo_cliente != codigo){
        cont++;
        printf("\n Insira o codigo novamente: ");
        scanf("%d", &codigo_cliente);
        if(codigo_cliente == codigo){
            printf("\n PAssou");
        }
        else{
            printf("\n Recusado");
        }
    }
    printf("\n foram feitas %d tentativas pra acertar", cont);
}