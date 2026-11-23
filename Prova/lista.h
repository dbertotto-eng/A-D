#ifndef LISTA_H
#define LISTA_H

typedef struct Lote {
    int validade;    /* formato AAAAMMDD */
    int qtd;         /* quantidade de unidades */
    struct Lote *prox;
} Lote;
Lote *insereFinal(Lote *lista, int validade, int qtd);
void imprimeLista(Lote *lista);
void liberaLista(Lote *lista);
Lote *recebeCarga(Lote *estoque, Lote *carga, int hoje);

#endif