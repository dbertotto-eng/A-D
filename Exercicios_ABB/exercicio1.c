#include<stdio.h>
#include<stdlib.h>

typedef struct arvore
{   int valor;
    struct arvore *sae;//sub - arvore esquerda;
    struct arvore *sad;//sub - arvore direita;
}galho;

galho* criaArvore(){
    return NULL;
}

int vazia(galho *t){
    return t == NULL;
}

void mostraArvore(galho* t){
    if (!vazia(t))
    {
        printf("<%d", t->valor);
        mostraArvore(t->sae);
        mostraArvore(t->sad);
        printf(">");
    } 
}

void insereDadosArvore(galho** t, int num){
    if (*t == NULL)  //verifica se a arvore esta vazia
    {
        *t = (galho*)malloc(sizeof(galho));
        (*t)->sae = NULL;
        (*t)->sad = NULL;
        (*t)->valor = num;
    }else{
        if (num < (*t)->valor)
        {
            insereDadosArvore(&(*t)->sae, num);//se não estiver vai ir pra sub-arvore esquerda
        }
        if (num > (*t)->valor)
        {
            insereDadosArvore(&(*t)->sad, num);//se não estiver vai ir para a sub-arvore direita
        }
    }
}

int busca(galho* t, int num){
    if (vazia(t))
    {
        return 0;
    }else{
        return t->valor == num || busca(t->sae, num) || busca(t->sad, num); //retorna o valor de num para a variavel valor
                                                                            //ou se a raiz não estiver vazia vai verificar as folhas
    }
    
}

int contaNo(galho* t){
    if (vazia(t))
    {
        return 0;
    }
    return 1 + contaNo(t->sae) + contaNo(t->sad);
}

int main(){
    
    galho *t = criaArvore();

    insereDadosArvore(&t, 10);
    insereDadosArvore(&t, 20);
    insereDadosArvore(&t, 30);
    insereDadosArvore(&t, 15);
    insereDadosArvore(&t, 50);

    mostraArvore(t);

    if (vazia(t))
    {
        printf("Arvore Vazia");
    }else{
        printf("Arvore com elementos");
    }
    
    printf("Quantidade de nos: %d", contaNo(t));
    
    return 0;
}