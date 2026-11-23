#include <stdio.h>
#include <stdlib.h>

struct arvore {
    int valor;
    struct arvore *sad; // sub-árvore direita
    struct arvore *sae; // sub-árvore esquerda
};

typedef struct arvore galho;

galho* cria_arvore() {
    return NULL;
}

int vazia(galho* t) {
    return t == NULL;
}

void mostra_arvore(galho* t) {
    printf("<");
    if (!vazia(t)) {
        printf("%d", t->valor);
        mostra_arvore(t->sae);
        mostra_arvore(t->sad);
    }
    printf(">");
}

void insere_dado_arvore(galho** t, int num) {
    if (*t == NULL) {
        *t = (galho*)malloc(sizeof(galho));
        (*t)->sae = NULL;
        (*t)->sad = NULL;
        (*t)->valor = num;
    } else {
        if (num < (*t)->valor) {
            insere_dado_arvore(&(*t)->sae, num);
        }
        if (num > (*t)->valor) {
            insere_dado_arvore(&(*t)->sad, num);
        }
    }
}

int busca(galho* t, int num) {
    if (vazia(t)) {
        return 0;
    } else {
        return t->valor == num || busca(t->sae, num) || busca(t->sad, num);
    }
}

int main() {
    galho* t = cria_arvore();

    insere_dado_arvore(&t, 10);
    insere_dado_arvore(&t, 15);
    insere_dado_arvore(&t, 20);
    insere_dado_arvore(&t, 25);
    insere_dado_arvore(&t, 30);

    mostra_arvore(t);
    printf("\n");

    if (vazia(t)) {
        printf("Arvore Vazia!!!\n");
    } else {
        printf("Arvore nao vazia!!!\n");
    }

    if (busca(t, 15)) {
        printf("O elemento 15 pertence a arvore\n");
    } else {
        printf("O elemento nao pertence a arvore\n");
    }

    return 0;
}