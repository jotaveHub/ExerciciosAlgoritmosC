/*Escreva um programa que leia 10 números inteiros e, para cada número lido, calcule o 
seu fatorial.*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    system("chcp 65001");
    int num;
    long long fatorial;

    for (int i = 1; i <= 10; i++) {
        printf("Informe o %dº número inteiro: ", i);
        scanf("%d", &num);

        if (num < 0) {
            printf("Não existe fatorial de número negativo.\n");
        } else {
            fatorial = 1;
            for (int j = num; j >= 1; j--) {
                fatorial = fatorial * j;
            }
            printf("O fatorial de %d é: %lld\n", num, fatorial);
        }
    }

    system("pause");
    return 0;
}