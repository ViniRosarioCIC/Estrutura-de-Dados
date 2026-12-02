#include <stdio.h>
#include <stdlib.h>


int verificar_espelhado(int valor, int contagem){

    int original, espelhado, digito;
    original = valor;
    
    espelhado = 0;

    while(original > 0){
        digito = original % 10;
        espelhado = (espelhado * 10) + digito;
        original = original / 10;
    }

    if (valor == espelhado){
        return contagem++;
    }

}


int main(){

    int N;
    printf("Digite a quantidade de numeros do conjunto: ");
    scanf("%d", &N);

    int *conjunto = malloc(sizeof(int) * N);

    int contador = 0;
    for(int i = 0; i < N; i++){
        printf("Digite um valor para fazer a verificacao: ");
        scanf("%d", &conjunto[i]);

        contador = verificar_espelhado(conjunto[i], contador);
    }

    if(contador == 0){
        printf("Nenhum numero espelhado\n");

    } else {
        printf("Numeros espelhados: %d\n", contador);
    }
    free(conjunto);

    return 0;
}