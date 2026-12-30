/*Escreva um programa que leia 2 números inteiros e os aramazene em 2 variáveis M e N. Após isso o programa deve permutar os valores dessas duas variáveis por meio de um subprogama.O programa deve imprimir os valores das 2 variáveis antes e depois da permutação.*/

// usando passagem por referência.
// '*' antes de declarar a variavel no parametro, e antes de referenciar dentro do procedimento.

#include <stdio.h.>
#include <stdlib.h>

void permutar(int *m, int *n) {
    int aux = *m;
    *m = *n;
    *n = aux;
}

int main () {
    system("chcp 65001");
    int num1,num2;
    printf("Informe os valores dos números:");
    scanf("%d %d",&num1,&num2);
    printf("m = %d, n = %d.\n",num1,num2);
    permutar(&num1,&num2);
    printf("m = %d, n = %d.\n",num1,num2);
return 0;
}
