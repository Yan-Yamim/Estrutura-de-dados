#include <stdio.h>
#include <stdlib.h>
//#include "Fila_sem_cabeca.h"

struct banda {
    int membros;
    char nome[30];
    char genero[30];
};

typedef struct s_elemento {
    struct banda dados;
    struct s_elemento *prox;
} elemento;

typedef struct fila {
    struct elemento *inicio;
    struct elemento *fim;
} Fila;

// Diferente da fila com cabeça, a fila sem cabeça não tem uma estrutura separada que permite gerenciar os ponteiros (a cabeça)
// No caso do nó inicial sem cabeça, o elemento é acessado diretamente pelo ponteiro da fila. Diferente da com cabeça que vc acessa pelo ponteiro inicio da cabeça
// Na fila com cabeça os nós são os elementos da fila mas a cabeça guarda a referência de inicio e fim.
// Na sem cabeça os nós também são os elementos da fila, porém não há um método separado para gerenciar o inicio e fim
// Aproximadamente 240 bytes de memória ocupada. Aplicação mais leve que uma estrutura com cabeça


// Nesse caso, pela falta de cabeça, para ajustar, uma fila para inserir ou remover, vc precisa percorrer a lista manualmente
// Se fosse uma fila com cabeça, não percorreria a fila toda pois saberia onde está o início e o fim

void insere_fila(elemento** fim, struct banda al, elemento** inicio) {
    
    // O nó é o elemento da fila. O malloc aloca um espaço na memória para o novo elemento da fila
    elemento* no = malloc(sizeof(elemento));
    
    if (no == NULL) return; // Verifica se a alocação de memória foi bem-sucedida

    // Os dados do struct livro são chamados de al
    no->dados = al;
    no->prox = NULL;


    if (*inicio == NULL) {
        // Se o início for nulo, *inicio e *fim apontam pro primeiro nó inserido
        *inicio = no;
        *fim = no;
    } else {
        // Se não, há elementos na fila, Atualiza o fim para apontar para o novo nó
        (*fim)->prox = no;
        *fim = no;
    }
}

void remove_fila(elemento** inicio) {
    // Esse não usa malloc porque ele vai remover um elemento da fila (No caso o primeiro)
    elemento* no = (*inicio);
    // atualiza o início para apontar pro próximo nó
    *inicio = (*inicio)->prox;

    // Libera a memória para o nó removido
    free(no);
}

int mostrar_fila(elemento* inicio) {
    elemento* no = inicio;
    while (no != NULL) {
        printf("Banda: %s\n", no->dados.nome);
        printf("Qtd_membros: %d\n", no->dados.membros);
        printf("Genero: %s\n", no->dados.genero);
        printf("-------------------\n");
        no = no->prox;
    }

    return 1;
}

int main() {

    elemento* inicio = NULL;
    elemento* fim = NULL;

    struct banda b1 = {5, "Metallica", "Metal"};
    struct banda b2 = {5, "Raça Negra", "Samba"};
    struct banda b3 = {4, "Calcinha Preta", "Forró"};

    insere_fila(&fim, b1, &inicio);
    remove_fila(&inicio);
    insere_fila(&fim, b2, &inicio);
//    remove_fila(&inicio);
    insere_fila(&fim, b3, &inicio);
//    remove_fila(&inicio);

    mostrar_fila(inicio);

    return 0;
}