#include<stdio.h>
#include"lista.h"

int main(void) {
    Lote *estoque = NULL;
    Lote *carga = NULL;
    int hoje = 20261009;

    /* construcao das listas (Exemplo 1) */
    estoque = insereFinal(estoque, 20290301, 20);
    estoque = insereFinal(estoque, 20280101, 0);
    estoque = insereFinal(estoque, 20271010, 3);
    estoque = insereFinal(estoque, 20260105, 8);
    estoque = insereFinal(estoque, 20250310, 5);

    carga = insereFinal(carga, 20310601, 30);
    carga = insereFinal(carga, 20300101, 15);

    printf("Estoque antes: ");
    imprimeLista(estoque);
    printf("Carga:         ");
    imprimeLista(carga);

    /* recebimento da carga */
    estoque = recebeCarga(estoque, carga, hoje);
    carga = NULL;   /* os nos da carga agora pertencem ao estoque */

    /* exibicao do resultado */
    printf("\nEstoque depois: ");
    imprimeLista(estoque);

    /* liberacao: so o estoque, pois ele contem os nos da carga */
    liberaLista(estoque);
    estoque = NULL;

    return 0;
}