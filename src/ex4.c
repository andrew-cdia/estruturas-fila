#include "fila_ex4.h"
#include <stdio.h>

int main()
{
    Fila_estatica f;
    inicializar_fila(&f);

    int id, tamanho, resp, res;
    Documento d;
    while (1)
    {
        printf("Escolha sua acao:\n");
        printf("(1) Adicionar documento a fila:\n");
        printf("(2) Imprimir documento:\n");
        printf("(3) Imprimir Fila_estatica:\n");
        printf("(0) Sair:\n");
        scanf("%d", &resp);

        if (resp == 0)
        {
            break;
        }
        else if (resp == 1)
        {
            printf("Id: ");
            scanf("%d", &id);
            printf("Tamanho: ");
            scanf("%d", &tamanho);

            d.id = id;
            d.tamanho = tamanho;

            push(&f, d);
        }
        else if (resp == 2)
        {
            res = pop(&f, &d);
            if (res)
            {
                printf("Documento esta sendo impresso: Id = %d, Tamanho = %d paginas.\n", d.id, d.tamanho);
            }
            else
            {
                prinf("Nao ha documentos na fila.\n");
            }
        }
        else if (resp == 3)
        {
            exibir_fila(&f);
        }
    }
}