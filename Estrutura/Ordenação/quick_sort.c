#include <stdio.h>
#include <stdlib.h>

// O Quick Sort é um dos algoritmos de ordenação mais eficientes.
// Ele usa o conceito de "dividir e conquistar", escolhendo um elemento como pivô e particionando a lista em duas sublistas
// uma com elementos menores, a esquerda, e outra com elementos maiores, a direita, que o pipivoô. Depois, ordena as sublistas recursipivoamente.


// A função troca recebe dois ponteiros que apontam para os elementos da array, x e y.
// A variável armazena para armazenar o valor de *x, em seguida atribui o valor de *y a *x e por fim atribui a variável armazena a *y
// armazena é importante porque sem ela perderíamos o valor orginal de x ou y

// Complexidade de melhor e médio caso O(n Log n)
// Complexidade do pior caso O(n²)

void troca(int *x, int *y) {
    int armazena = *x;
    *x = *y;
    *y = armazena;
}

int particao(int vetor[], int menor, int maior) {
    int pivo = vetor[menor];
    int i = menor + 1;
    int j = maior;

    while (i <= j) {
        // While responsável por encontrar os elementos maiores que o pivô
        while (i <= maior && vetor[i] <= pivo) {
            i++;
        }

        // Esse é o oposto, procura os elementos menores que o pivô
        while (j >= menor + 1 && vetor[j] > pivo) {
            j--;
        }

        if (i < j) {
            troca(&vetor[i], &vetor[j]);
        }
    }
    troca(&vetor[menor], &vetor[j]);
    return j;
}

void quickSort(int vetor[], int menor, int maior) {
    if (menor < maior) {
        int pa = particao(vetor, menor, maior);

        quickSort(vetor, menor, pa - 1);
        quickSort(vetor, pa + 1, maior);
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
        quickSort(vetor, 0, n - 1);

        for (int i = 0; i < n; i++) {
            printf("%d ", vetor[i]);
        }
        printf("\n");
    } else {
        printf("Nenhum número foi lido do arquivo.\n");
    }

    return 0;
}
