#include <stdio.h>
#include <stdlib.h>

int main () {

    int N;
    printf("Digite o tamanho das sequencias: ");
    scanf("%d", &N);

    int *seq1 = malloc(sizeof(int) * N);
    int *seq2 = malloc(sizeof(int) * N);
    int *seq_resultado = malloc(sizeof(int)* N);

    if (seq1 == NULL || seq2 == NULL || seq_resultado == NULL){
        printf("Erro ao alocar memoria!");
        exit(1);
    }
    
    for(int i = 0; i < N; i++){
        printf("\nDigite o valor para a posicao [%d] da sequencia 1: ", i);
        scanf("%d", &seq1[i]);
    }

      for(int i = 0; i < N; i++){
        printf("\nDigite o valor para a posicao [%d] da sequencia 2: ", i);
        scanf("%d", &seq2[i]);

    }

    printf("\nResultado: ");
    for(int i = 0; i < N; i++){
        seq_resultado[i] = seq1[i] + seq2[N - i - 1];
        printf("%d ", seq_resultado[i]);
    }

    free(seq1);
    free(seq2);
    free(seq_resultado);

    return 0;

}