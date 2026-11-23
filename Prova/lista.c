#include<stdio.h>
#include<stdlib.h>
#include"lista.h"




typedef struct Lote {
    int validade;    /* formato AAAAMMDD */
    int qtd;         /* quantidade de unidades */
    struct Lote *prox;
} Lote;

/* Insere um novo lote ao final da lista e retorna o inicio da lista. */
Lote *insereFinal(Lote *lista, int validade, int qtd) {
    Lote *novo = (Lote *) malloc(sizeof(Lote));
    if (novo == NULL) {
        printf("Erro de alocacao.\n");
        exit(1);
    }
    novo->validade = validade;
    novo->qtd = qtd;
    novo->prox = NULL;

    if (lista == NULL)
        return novo;

    Lote *p = lista;
    while (p->prox != NULL)
        p = p->prox;
    p->prox = novo;
    return lista;
}

/* Imprime a lista no formato [validade|qtd] -> ... -> NULL */
void imprimeLista(Lote *lista) {
    for (Lote *p = lista; p != NULL; p = p->prox)
        printf("[%d|%d] -> ", p->validade, p->qtd);
    printf("NULL\n");
}

/* Libera todos os nos da lista. */
void liberaLista(Lote *lista) {
    while (lista != NULL) {
        Lote *tmp = lista;
        lista = lista->prox;
        free(tmp);
    }
}

/*
 * TODO: implemente a funcao recebeCarga.
 * Consulte o enunciado no inicio deste arquivo.
 *
 * Topicos essenciais:
 *  - LIMPEZA: remova do estoque os lotes vencidos (validade < hoje) ou
 *    esgotados (qtd == 0), em qualquer posicao, usando free. Atencao a
 *    remocao da cabeca e de lotes consecutivos.
 *  - CONCATENAR: coloque a carga na frente do estoque ja limpo.
 *  - INVERTER: religue os nos existentes para obter a ordem crescente.
 *  - A carga NUNCA e vazia, mas o estoque pode estar vazio (inclusive
 *    depois da limpeza).
 *  - Nao use vetores, nao aloque nos e use apenas espaco auxiliar O(1).
 *  - Retorne o inicio da lista resultante.
 */
Lote *recebeCarga(Lote *estoque, Lote *carga, int hoje) {
    /* escreva sua solucao aqui */

    Lote *aux1, *aux2, *aux3;
    aux1 = estoque;

    while(aux1 != NULL){
        if((aux1->validade < hoje) || (aux1->qtd == 0)){
            aux2 = aux1;
            estoque = aux2->prox;
            free(aux2);

        }
        aux1 = aux1->prox;
    }

    aux1 = estoque->prox;
    while(aux1 != NULL){
        if(aux1->prox == NULL){
            aux1 = carga;
        }
        aux1 = aux1->prox;
    }

    aux1 = NULL;
    aux2 = estoque;
    while(aux2 != NULL;){
        aux3 = aux2->prox;//proximo
        aux2->prox = aux1;//vai apontar pro atual
        aux1 = aux2;//vai percorrer a lista
        aux2 = aux3;
    }


    if(aux2->prox == NULL){
            estoque = aux3;
        }


    return estoque;
}