#include <stdio.h>
#include <stdlib.h>


// O Selection Sort é um algoritmo simples que encontra repetidamente o menor (ou maior) elemento da lista não ordenada e o coloca na posição correta.

// Complexidade do pior, melhor e médio caso O(n²) 

void selectionSort(int vetor[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int elementoMinimo = i;

        for (int j = i + 1; j < n; j++) {
            if (vetor[j] < vetor[elementoMinimo]) {
                elementoMinimo = j;
            }
        }

        // Troca dos elementos
        int temp = vetor[i];
        vetor[i] = vetor[elementoMinimo];
        vetor[elementoMinimo] = temp;
    }
}

void mostrarOrdenacao(int vetor[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", vetor[i]);
    }
}

int main() {
    FILE *arquivo = fopen("numeros.txt", "r");

    int vetor[1000];
    int n = 0;

    while (fscanf(arquivo, "%d", &vetor[n]) == 1) {
        n++;
    }

    fclose(arquivo);
    
    if (n > 0) {
        selectionSort(vetor, n);
        mostrarOrdenacao(vetor, n);
    } else {
        printf("Nenhum número foi lido do arquivo.\n");
    }

    return 0;
}