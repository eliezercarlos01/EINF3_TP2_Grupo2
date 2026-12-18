#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include "pilhaInt.h"
int main(void)
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    Pilha *pilha=criarPilha();
    if (pilha==NULL){
        printf("Erro ao criar a Pilha\n");
        return 1;
    }
    
    int opcao=-1, valor,n;

    do
    {
        imprimirPilha(pilha);

        printf("\n======== MENU ==========\n");
        printf("1-Inserir elemento(push)\n");
        printf("2-Remover topo(pop)\n");
        printf("3-Remover n elementos (popN)\n");
        printf("4-Mostrar mínimo\n");
        printf("5-Mostrar máximo\n");
        printf("0. Sair\n");
        printf("Escolha uma opção: \n");

        if(scanf("%d",&opcao)!=1){

            opcao=-1;

        }
        while (getchar()!='\n'){}
            
            switch(opcao)  
        {
          case 1:
           printf("Digite um número: ");
           if(scanf("%d",&valor)!=1)
           {
            printf("Valor Inválido \n");
           }     
            else if(!push(pilha,valor))
          {
            printf("Valor inválido \n");
          }     
         while (getchar()!='\n'){}

            break;

            case 2:
             if(pop(pilha,&valor))
            {
                printf("Elemento removido: %d\n", valor);
            }
            else
            {
                printf("pilha vazia\n");
            }
             break;

             case 3:
               
             printf("Quantos elementos quer remover?");
             if(scanf("%d",&n)!=1) 
             {
                printf("N inválido ou maior que a pilha\n");
             }
             else if(!popN(pilha, n))
             {
                printf("N inválido ou maior que a pilha \n");

             }
             while (getchar()!='\n'){ }
             break;

             case 4:
             if(minimo(pilha,&valor))
             {
                printf("Mínimo: %d\n", valor);
             }
             else
            {
                printf("Pilha vazia\n");
            }
            break;

            case 5:

            if(maximo(pilha,&valor))
            {
                printf("Máximo: %d\n",valor);

            }
            else
            {
                printf("Pilha vazia\n");
            } 
            break;

            case 0:

            printf("A encerrar...\n");
            break;
            
            default:

            printf("Opção Inválida!\n");
            break;

        }

        if(opcao != 0)
        {
            printf("\nPrima Enter para continuar...");
            getchar();
        }
    } while (opcao != 0);
    
    destruirPilha(pilha);
    return 0;





}
