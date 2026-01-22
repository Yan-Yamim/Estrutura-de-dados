#include <stdio.h>
#include <stdlib.h>

// O Insertion Sort ordena a lista à medida que avança, inserindo cada elemento em sua posição correta. 
// Ele constrói a lista ordenada elemento por elemento, movendo os itens maiores para a direita.

// Não precisa de um método de troca nesse sort pois ele se baseia em "empurrar" os elementos valores para a direita
// As Keys equivalem ao elemento atual do vetor e durante a ordenação a key atual se compara com elemento a esquerda (por isso que começa pelo v[1])
// Se o elemento a esquerda for maior, ele é passado para a direita

// Complexidade do melhor caso O(n)
// Complexidade do pior e médio caso O(n²)

// Em 0(n²) realiza uma quantidade quadrática de operações em função de n. Para um vetor de n elementos...
// O 0(n²) implica que conforme n aumenta o número de operações cresce proporcionalmente ao quadrado de n
// O(n) significa que o algoritmo precisa examinar cada um dos n elementos uma vez, complexidade linear.

void insertionSort(int vetor[], int n) {
    for(int i = 1; i < n; i++) {
        int key = vetor[i];
        int j = i - 1;

        while(j >= 0 && vetor[j] > key) {
            vetor[j + 1] = vetor[j];
            j--;
        }
        vetor[j + 1] = key;
    }
}

void mostrarOrdenacao(int vetor[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", vetor[i]);
    }
}

int main() {
    FILE *arquivo = fopen("numeros.txt", "r");
    int vetor[1000];
    int n = 0;

    while (fscanf(arquivo, "%d", &vetor[n]) == 1 && n < 1000) {
        n++;
    }

    fclose(arquivo);

    insertionSort(vetor, n);
    mostrarOrdenacao(vetor, n);
    return 0;
}
