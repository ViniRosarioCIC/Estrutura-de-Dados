#include <stdio.h> 
#include <stdlib.h>

int main(){

    int N, *vetor = malloc(sizeof(int) * N), B, X;

    printf("\nTamanho do vetor: ");
    scanf("%d", &N);
    
    for(int i = 0; i < N; i++){
        printf("\nPosicao [%d] do vetor: ", i);
        scanf("%d", &vetor[i]);
    }

    printf("\nQuantidade de buscas desejadas: ");
    scanf("%d", &B);
    int aux =0;
    printf("\nBuscando------ \n");
    for(int i = 0; i < B; i++){
        printf("Digite o valor a ser encontrado: ");
        scanf("%d", &X);
        aux = 0;
        for(int i = 0; i < N; i++){
            if(X == vetor[i]){
                aux = 1;
            }
        }
        if(aux == 0){
            printf("\nNAO");
        }
        else{
            printf("\n%d", X);
        }
    }

    free(vetor);


}