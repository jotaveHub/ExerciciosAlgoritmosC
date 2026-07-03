/*Um robo inicia na posicao 0. Leia um inteiro K (K ≥1) que representa a quantidade
de comandos. Em seguida, leia K inteiros, K (passos), um por linha.
Regras:
•No 1º, 3º, 5º, ... comando ( ́ındices  ́ımpares), o robo avanca: pos+ = p.
•No 2º, 4º, 6º, ... comando ( ́ındices pares), o robo recua: pos−= p.
Ao final, imprima:
•a posicao final;
•a maior posicao atingida em qualquer momento (inclusive durante o percurso).
Entrada:

•um inteiro K;
•K inteiros p, um por linha.
Saıda: em uma linha, separados por espaco: pos final maior pos.
Exemplo
Entrada
5
3
2
10
5
1
Saıda
7 11*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    system("chcp 65001");
    int K_comandos,K_passos;
    int pos_final = 0, maior_pos = 0;

    printf("Informe a quantidade de comandos: ");
    scanf("%d",&K_comandos);
    if(K_comandos < 1) {
        return 0;
    }

    for(int k = 1; k <= K_comandos; k++) {
        printf("Informe a quantidade de passos: ");
        scanf("%d",&K_passos);
        
    }

    system("pause");
    return 0;
}