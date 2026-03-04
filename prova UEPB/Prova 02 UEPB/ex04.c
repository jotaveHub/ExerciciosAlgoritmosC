/*O programa deve ler um inteiro N tal que 1 ≤ N ≤100. Caso o valor esteja fora do
intervalo, repita a leitura ate ser valido.
Depois, o usuario tera no maximo N tentativas para digitar um inteiro X que satisfaca simultaneamente:
•X e par;
•10 ≤X ≤50.
Assim que aparecer um valor valido, o programa deve encerrar e imprimir SUCESSO.
Se as N tentativas acabarem sem sucesso, imprima FALHA.
Entrada:
•um inteiro N (com validacao);
•depois, ate N inteiros (as tentativas).
Sa ́ıda: SUCESSO ou FALHA.
Exemplo
Entrada
5
11
27
52
40
Saıda
SUCESSO*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    system("chcp 65001");
    int n,x;

    printf("Informe o valor de N: ");
    scanf("%d",&n);

while (n < 1 || n > 100) {
    printf("Número Inválido! Informe outro número: ");
    scanf("%d", &n);
}

for (int k = 1; k <= n; k++) {
    printf("Informe o valor de X: ");
    scanf("%d", &x);
    if (x % 2 == 0 && x >= 10 && x <= 50) {
        printf("SUCESSO\n");
        return 0;
    }
}

printf("FALHA\n");
     
    system("pause");
    return 0;
}