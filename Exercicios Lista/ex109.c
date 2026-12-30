/*Escreva  um  programa  que  leia  dois  números  inteiros  M  e  N  e  um  número  inteiro  X  e 
imprima todos os divisores exatos de X existentes no intervalo [M, N].*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    system("chcp 65001");
    int m,n;
    int x;

    printf("informe os limites do intervalo:");
    scanf("%d %d",&m, &n);

    printf("Informe o valor de X:");
    scanf("%d",&x);

    for(int j = m; j <= n; j++) {
        if(j != 0 && x % j == 0) {
            printf("%d\n", j);
        }
    }

    system("pause");
    return 0;
}