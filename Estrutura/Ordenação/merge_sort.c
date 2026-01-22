#include <stdio.h>
#include <stdlib.h>

// O mergeSort divide o vetor em subvetores até que cada subvetor tenha 1 elemento (1 único elemento já considerado ordenado). 
// Após isso o MergeSort começa a combinar as metades ordenadas para criar subvetores maiores. 
// Ele compara os elementos de cada subvetor e mescla e uma única sequência ordenada. 

// Complexidade melhor, pior e médio caso: O(n Log n)
// A complexidade de um algoritmo representa o quão eficiente ele é em termos de tempo de execução ou de uso de memória, 
// à medida que o tamanho do conjunto de dados, n, aumenta para algoritmos de ordenação.

// A complexidade O(n log n) ocorre quando um algoritmo divide a entrada em partes menores, realiza algum trabalho em cada parte e, combina as partes.
// n é o trabalho necessário para processar cada nível de divisão
// log n representa o número de níveis de divisão

void merge(int vetor[], int inicio, int meio, int fim) {
    int i, j, k;
    int tamanhoEsq = meio - inicio + 1;
    int tamanhoDir = fim - meio;

    int esq[tamanhoEsq], dir[tamanhoDir];

    for (i = 0; i < tamanhoEsq; i++) esq[i] = vetor[inicio + i];
    for (j = 0; j < tamanhoDir; j++) dir[j] = vetor[meio + 1 + j];

    i = 0; 
    j = 0; 
    k = inicio;

    while (i < tamanhoEsq && j < tamanhoDir) {
        if (esq[i] <= dir[j]) {
            vetor[k] = esq[i];
            i++;
        }
        else {
            vetor[k] = dir[j];
            j++;
        }
        k++;
    }

    while (i < tamanhoEsq) {
        vetor[k] = esq[i];
        i++;
        k++;
    }

    while (j < tamanhoDir) {
        vetor[k] = dir[j];
        j++;
        k++;
    }
}

void mergeSort(int vetor[], int inicio, int fim) {
    if (inicio < fim) {
        int meio = inicio + (fim - inicio) / 2;

        mergeSort(vetor, inicio, meio);
        mergeSort(vetor, meio + 1, fim);

        merge(vetor, inicio, meio, fim);
    }
}

void mostraOrdenacao(int vetor[], int tamanho) {
    for (int i = 0; i < tamanho; i++)
        printf("%d ", vetor[i]);
    printf("\n");
}

int main() {
    FILE *arquivo = fopen("numeros.txt", "r");

    int vetor[1000];
    int tamanhoVetor = 0;

    while (fscanf(arquivo, "%d", &vetor[tamanhoVetor]) == 1) {
        tamanhoVetor++;    
    }

    fclose(arquivo);

    if (tamanhoVetor > 0) {
        mergeSort(vetor, 0, tamanhoVetor - 1); 
        mostraOrdenacao(vetor, tamanhoVetor);  
    } else {
        printf("Nenhum número foi lido do arquivo.\n");
    }

    return 0;
}
