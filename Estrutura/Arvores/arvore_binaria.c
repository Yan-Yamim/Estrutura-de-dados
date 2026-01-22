#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct arvore {
    int valor;
    struct arvore* esq;
    struct arvore* dir;
} Arvore;

Arvore* cria_arvore() {
    return NULL;
}

Arvore* insere_valor(Arvore* raiz, int num) {
    if(raiz == NULL) {
        Arvore* no = (Arvore*) malloc(sizeof(Arvore));
        no->valor = num;
        no->esq = NULL;
        no->dir = NULL;
        return no;
    }

    if(num < raiz->valor) {
        raiz->esq = insere_valor(raiz->esq, num);
    } else {
        raiz->dir = insere_valor(raiz->dir, num);
    }

    return raiz; 
}

Arvore* remove_valor(Arvore* raiz) {
    if (num < raiz->valor) {
        raiz->esq = remove_valor(raiz->esq, num);

    } else if (num > raiz->valor) {
        raiz->dir = remove_valor(raiz->dir, num);

    } else {
        // Achou o nó a ser removido
        if (raiz->esq == NULL && raiz->dir == NULL) {
            // Nó sem filhos
            free(raiz);
            return NULL;
        } else if (raiz->esq == NULL) {
            // Nó com  um filho à direita
            Arvore* temp = raiz->dir;
            free(raiz);
            return temp;
        } else if (raiz->dir == NULL) {
            // Nó com um filho à esquerda
            Arvore* temp = raiz->esq;
            free(raiz);
            return temp;
        } else {
            // Nó com dois filhos
            Arvore* temp = raiz->dir;
            while (temp->esq != NULL) {
                temp = temp->esq;
            }
            raiz->valor = temp->valor;
            raiz->dir = remove_valor(raiz->dir, temp->valor); 
        }
    }

    return raiz; 
}

void ordem_erd(Arvore* raiz) {
    if(raiz != NULL) {
        ordem_erd(raiz->esq);
        printf("%d - ", raiz->valor);
        ordem_erd(raiz->dir);
    }
}

int main() {
    Arvore* raiz = NULL;

    raiz = insere_valor(raiz, 15);
    raiz = insere_valor(raiz, 10);
    raiz = insere_valor(raiz, 8);
    raiz = insere_valor(raiz, 12);
    raiz = remove_valor(raiz);

    printf("Árvore em ordem: ");
    ordem_erd(raiz);
    printf("\n");

    return 0;
}