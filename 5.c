#include<stdio.h>
int main(void){
    int i;
    float saque[5];
    float maior, menor;
    float soma=0;
    int cont1=0;
    int cont2=0;

    printf("\n Saques: ");
    for(i=0; i<5; i++){
        printf("\n Insira o saque realizado: ");
        scanf("\n%f", &saque[i]);
        if (saque[i] > 800){
            printf("\n ALERTA, SAQUE ELEVADO DETECTADO!");
        }
    }
    maior=saque[0];
    menor=saque[0];
    

    for(i=0; i<5; i++){
        if (saque[i] > maior){
            maior = saque[i];
        }
        else if(saque[i] < menor){
            menor = saque[i];
        }
        soma=soma+saque[i];
        printf("\n A soma total eh %f", soma);
    }
    printf("\n O maior eh %f e o menor eh %f",  maior, menor);  
    
    for(i=0; i<5; i++){
        if(saque[i] > 300){
            cont1++;
        }
        else{
            cont2++;
        }
        if (cont1 > cont2){
            printf("\n Mais numeros acima de 300");
        }
        else{
            printf("\n Mais numeros abaixo de 300");
        }
    }

    

}
