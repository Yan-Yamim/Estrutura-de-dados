#include <stdio.h>
#include <stdlib.h>
#include "Pilha_com_cabeca.h"

// Desta vez não há necessidade de comandos de verificação se a pilha está vazia, pois a pilha tem cabeça e noção de onde começa e termina
// Diferente da fila, a pilha possui apenas um ponteiro que vai apontar para o topo.
// Aproximadamente 302 bytes de memória ocupada

// Função para inicializar a pilha com cabeça
Pilha* inicializa_pilha() {
    
    // Aloca memória para a criação da pilha
    Pilha *pi = (Pilha*) malloc(sizeof(Pilha));
    if (pi != NULL)  pi->topo = NULL;  // Inicializa o próximo do nó cabeça como NULL
    return pi;
}

// Função para inserir um elemento na pilha
int insere_pilha(Pilha* pi, struct livro al) {

    // Aloca memória para um novo nó da pilha
    struct elemento* no = (struct elemento*) malloc(sizeof(struct elemento));
    if (no == NULL) return 0;

    // Atribui os dados da banda ao nó
    no->dados = al;

    // O novo nó aponta para o antigo topo da pilha (o próximo do nó cabeça)
    no->prox = pi->topo;

    // O topo da pilha agora passa a ser o novo nó
    pi->topo = no;

    return 1;
}

// Função para remover um elemento da pilha
int remove_pilha(Pilha* pi) {

    // Armazena o endereço do nó atual do topo
    struct elemento *no = pi->topo;

    // O topo passa a ser o próximo elemento da pilha. Ou seja o topo vira o próximo elemento que subir para o topo (O que tava embaixo do antigo topo)
    pi->topo = no->prox;

    // Libera a memória do nó armazenado que foi removido
    free(no);

    return 1;
}

// Função para mostrar os elementos da pilha
int mostrar_pilha(Pilha* pi) {
    if (pi == NULL || pi->topo == NULL) return 0;

    struct elemento* no = pi->topo;

    while (no != NULL) {
        printf("Livro: %s\n", no->dados.nome);
        printf("autor: %s\n", no->dados.autor);
        printf("Genero: %s\n", no->dados.genero);
        printf("-------------------\n");

        // Avança para o próximo nó da pilha
        no = no->prox;
    }
    return 1;
}

int main() {
    Pilha* pilha = inicializa_pilha();

    struct livro l1 = {"Senhor Dos Anéis", "J.R.R. Tolkien", "Fantasia"};
    struct livro l2 = {"1984", "George Orwell", "Ficcao-Cientifica"};
    struct livro l3 = {"Crepusculo", "Stephane Meyer", "Romance"};

    insere_pilha(pilha, l1);
   // remove_pilha(pilha);
    insere_pilha(pilha, l2);
    // remove_pilha(pilha);
    insere_pilha(pilha, l3);
    // remove_pilha(pilha);

    mostrar_pilha(pilha);

    return 0;
}
