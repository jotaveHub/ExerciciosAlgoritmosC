/*Escreva um programa que leia dois números inteiros M e N e calcule o valor de MN. A 
potenciação deve ser calculada através de um comando de repetição, sem a utilização 
de qualquer função oferecida pela linguagem de programação.*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    system("chcp 65001");
    int m,n;
    printf("Informe um número inteiro: (M)\n");
    scanf("%d", &m);
    printf("Informe um número inteiro: (N)\n");
    scanf("%d", &n);

    if (n < 0) {
        printf("Expoente negativo não é suportado.\n");
        return 1;
    }

    int resultado = 1;
    for (int k = 1; k <= n; k++) {
        resultado = resultado * m;
    }

    printf("Resultado da potenciação: %d\n", resultado);

    return 0;
}
