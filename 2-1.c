#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(void){
    int i;
    float leituras[15]; // Gerar até 15 leituras
    float percent;
    float maior, menor;
    int cont=0, cont2=0;
    
    srand(time(NULL)); // Gerar numeros aleatorios através do relogio da máquina

    printf("\n Leituras: ");
    for(i=0; i<15; i++){ // Criar os 15 numeros das leituras
        leituras[i] = rand() % 100;
        percent = (leituras[i]/10.0)*100.0; 
        printf("\n%2.f%%", leituras[i]); // Metodo pra gerar os numeros em porcentagem
    }

    maior = leituras[0];
    menor = leituras[0];

    for(i=0; i<15; i++){ 
        if (leituras[i] > maior){
            maior = leituras[i];
        }
        else if (leituras[i] < menor){
            menor = leituras[i];
        }
    } 
    // Se a leitura da posicao i for maior que o maior/menor numero da leitura declarado
    // a variavel do "maior" recebe o valor que esta na posicao [i]
    for(i=0; i<15; i++){
        if (leituras[i] > 50){
            cont++;
        }
        if (leituras[i] < 50){
            cont2++;
        }
    }

    printf("\n A maior porcentagem registrada foi de %2.f%%", maior);
    printf("\n A menor porcentagem registrada foi de %2.f%%", menor);
    printf("\n tivemos %d numeros acima da média e %d numeros abaixo da media", cont, cont2);



}