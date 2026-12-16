#ifndef PILHAINT_H_INCLUDED
#define PILHAINT_H_INCLUDED

typedef struct prato
{
    int valor;
    int minAqui;
    int maxAqui;
    struct prato *deBaixo;
} Prato;

typedef struct
{
    Prato *topo;
    int tamanho;
} Pilha;

Pilha * criarPilha(void);
int push(Pilha *p, int valor);
int pop(Pilha *p, int *valorTirado);
int popN(Pilha *p, int n);
void imprimirPilha(Pilha *p);
int minimo(Pilha *p, int *resultado);
int maximo(Pilha *p, int *resultado);
void destruirPilha(Pilha *p);

#endif // PILHAINT_H_INCLUDED
