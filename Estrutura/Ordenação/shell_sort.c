#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// O Shell Sort ordena elementos que estão distantes uns dos outros antes de ordenar elementos adjacentes,
// o que permite que o algoritmo "mova" elementos rapidamente para sua posição correta.
// Para um vetor de 1000 elementos ou mais, o melhor gap é o de Sedgewick (n log² n)
// (n log² n) é mais rápido do que (n log n)

// k = 1:  h1 = 4¹ + 3 × 2^0 + 1 = 8
// k = 2: h2 = 4² + 3 × 2¹ + 1 = 23
// k = 3: h3 = 4³ + 3 × 2² + 1 = 77
// k = 4: h4 = 4^4 + 3 × 2³ + 1 = 281
// A sequência de gaps será de (8, 23, 77, 281...)

// Complexidade do melhor caso O(n log n)
// Complexidade do médio caso pode variar entre O(n log² n) e O(n^(4/3))
// Complexidade do pior caso O(n log n)

int calculoGap(int gaps[], int n) {
    int k = 0;
    int intervalo;

    while ((intervalo = pow(4, k) + 3 * pow(2, k - 1) + 1) < n) {
        gaps[k] = intervalo;
        k++;
    }
    return k;
}

void shellSort(int vetor[], int n) {
    int gaps[50];
    int numGaps = calculoGap(gaps, n);

    for (int g = numGaps - 1; g >= 0; g--) {
        int intervalo = gaps[g];
        
        for (int i = intervalo; i < n; i++) {
            int temp = vetor[i];
            int j;
            for (j = i; j >= intervalo && vetor[j - intervalo] > temp; j -= intervalo) {
                vetor[j] = vetor[j - intervalo];
            }
            vetor[j] = temp;
        }
    }
}

void mostrarOrdenacao(int vetor[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

int main() {
    FILE *arquivo = fopen("numeros.txt", "r");
    int data[1000];
    int tamanho = 0;

    while (fscanf(arquivo, "%d", &data[tamanho]) == 1) {
        tamanho++;
    }
    
    fclose(arquivo);

    if (tamanho > 0) {
        shellSort(data, tamanho);
        mostrarOrdenacao(data, tamanho);
    }

    return 0;
}
