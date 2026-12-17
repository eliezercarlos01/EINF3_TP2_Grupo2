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
    return 0;
}

void imprimirPilha(Pilha *p)
{
}

/* ---------- parte do Stélvio ---------- */

int minimo(Pilha *p, int *resultado)
{
    
    
    
    return 0;
}

int maximo(Pilha *p, int *resultado)
{
    return 0;
}
