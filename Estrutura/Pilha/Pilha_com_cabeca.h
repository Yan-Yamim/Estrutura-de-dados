struct livro {
    char nome[30];
    char autor[30];
    char genero[30];
};

// Define a estrutura do nó (elemento)
struct elemento {
    struct livro dados;
    struct elemento *prox;
};

struct pilha {
    struct elemento *topo;
};
typedef struct pilha Pilha;

// Funções da pilha com cabeça
Pilha* inicializa_pilha();
int insere_pilha(Pilha* pi, struct livro al);
int remove_pilha(Pilha* pi);
int mostrar_pilha(Pilha* pi);

