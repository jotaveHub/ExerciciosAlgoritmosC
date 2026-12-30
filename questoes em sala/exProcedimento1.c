/*Escreva um programa que leia 2 números inteiros M e N e imprima todos os números inteiros que pertencem ao intervalo [M,N] e a impressão deve ser feita usando um subprograma.*/

// Aula procedimento: uso de void pra declarar o procedimento.
// Não retorna nenhum valor após sua execução.
//utiliza-se comandos de entrada e saída.

#include<stdio.h>

void imprimirIntervalo (int min,int max) {
    int k;
    for(k=min; k<=max; k++) {
        printf("%d",k);
    }
}
int main () {
    int min,max;
    printf("Informe os limites do intervalo:");
    scanf("%d %d",&min,&max);
    imprimirIntervalo(min,max);
return 0;
}
