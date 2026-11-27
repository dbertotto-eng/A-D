#include<stdio.h>
#include<stdlib.h>

typedef struct arvore
{
    int valor;
    struct arvore *sae, *sad;
}Galho;

Galho* criaArvore(){
    return NULL;
}

int arvoreVazia(Galho* t){
    return t == NULL;
}

void mostraArvore(Galho* t){
    if (!arvoreVazia(t))
    {
        printf("<%d", t->valor);
        mostraArvore(t->sae);
        mostraArvore(t->sad);
    }
}

void insereDadosArvore(Galho** t, int num){
    if (*t == NULL)
    {
        *t = (Galho*)malloc(sizeof(Galho));
        (*t)->sae = NULL;
        (*t)->sad = NULL;
        (*t)->valor = num;
    }else{
        if (num < (*t)->valor)
        {
            insereDadosArvore(&(*t)->sae, num);
        }
        if (num > (*t)->valor)
        {
            insereDadosArvore(&(*t)->sad, num);
        } 
    }
}

int buscaArvore(Galho* t, int num){
    if (arvoreVazia(t))
    {
        return 0;
    }
    return t->valor == num || buscaArvore(t->sae, num) || buscaArvore(t->sad, num);
}

int somaValoreArvore(Galho* t){
    if (arvoreVazia(t))
    {
       return 0;
    }
    return t->valor + somaValoreArvore(t->sae) + somaValoreArvore(t->sad);
}

int main(){
    Galho* t = criaArvore();

    insereDadosArvore(&t, 10);
    insereDadosArvore(&t, 20);
    insereDadosArvore(&t, 30);
    insereDadosArvore(&t, 15);
    insereDadosArvore(&t, 50);

    printf("A soma dos elemntos da arvore é: %d", somaValoreArvore(t));

    return 0;
}