#include <stdio.h>
#include <stdlib.h>
#include "pilhaInt.h"

Pilha * criarPilha(void)
{
    Pilha *novaPilha = malloc(sizeof(Pilha));

    if (novaPilha == NULL)
    {
        return NULL;
    }

    novaPilha->topo = NULL;
    novaPilha->tamanho = 0;

    return novaPilha;
}

int push(Pilha *p, int valor)
{
    Prato *novoPrato;

    if (p == NULL)
    {
        return 0;
    }

    novoPrato = malloc(sizeof(Prato));
    if (novoPrato == NULL)
    {
        return 0;
    }

    novoPrato->valor = valor;

    if (p->topo == NULL)
    {
        novoPrato->minAqui = valor;
        novoPrato->maxAqui = valor;
    }
    else
    {
        if (valor < p->topo->minAqui)
        {
            novoPrato->minAqui = valor;
        }
        else
        {
            novoPrato->minAqui = p->topo->minAqui;
        }

        if (valor > p->topo->maxAqui)
        {
            novoPrato->maxAqui = valor;
        }
        else
        {
            novoPrato->maxAqui = p->topo->maxAqui;
        }
    }

    novoPrato->deBaixo = p->topo;
    p->topo = novoPrato;
    p->tamanho++;

    return 1;
}

int pop(Pilha *p, int *valorTirado)
{
    Prato *pratoSai;

    if (p == NULL || p->topo == NULL)
    {
        return 0;
    }

    pratoSai = p->topo;

    if (valorTirado != NULL)
    {
        *valorTirado = pratoSai->valor;
    }

    p->topo = pratoSai->deBaixo;
    free(pratoSai);
    p->tamanho--;

    return 1;
}

void destruirPilha(Pilha *p)
{
    if (p == NULL)
    {
        return;
    }

    while (pop(p, NULL))
    {
    }

    free(p);
}

/* ---------- parte do Adilson ---------- */

int popN(Pilha *p, int n)
{
    int i;
    if(p == NULL || n <= 0 || n > p->tamanho) return 0;
    for (i = 0; i < n; i++) {
        pop(p, NULL)
    }
    return 1 ;
}

void imprimirPilha(Pilha *p){
    if(p == NULL) return;
    printf("\n======= PILHA (%d) =======\n", p->tamanho);
    if(p->topo == NULL) {
        printf("pilha vazia\n");
    }else {
        Prato *atual = p->topo;
        printf("topo -> %d\n", atual->valor);
        atual = atual->deBaixo;
        while(atual != NULL) {
            printf("        %d\n", atual->valor);
            atual = atual->deBaixo;
        
        }
    }
    printf("===========================\n");
}

int minimo(Pilha *p, int *resultado)
{
    if(p== NULL || p->topo == NULL || resultado==NULL){
    

    return 0;
    }
    
    *resultado = p->topo->minAqui;
    return 1;

}

int maximo(Pilha *p, int *resultado)
{
   if(p== NULL || p->topo==NULL || resultado ==NULL){


    return 0;
    
   }

   *resultado = p->topo->maxAqui;
   return 1;
}

