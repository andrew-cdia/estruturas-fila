#include "fila_dinamica.h"
#include <stdio.h>

int main()
{
    Fila_dinamica f;
    inicializar_fila(&f);

    int id, tamanho, resp, res;
    int d;

    while (1)
    {
        printf("Escolha sua acao:\n");
        printf("(1) Adicionar a fila:\n");
        printf("(2) Retirar da fila:\n");
        printf("(3) Imprimir Fila:\n");
        printf("(4) Reiniciar Fila:\n");
        printf("(5) Tamanho da Fila:\n");
        printf("(0) Sair:\n");
        scanf("%d", &resp);

        if (resp == 0)
        {
            break;
        }
        else if (resp == 1)
        {
            printf("Valor: ");
            scanf("%d", &d);

            push(&f, d);
        }
        else if (resp == 2)
        {
            res = pop(&f, &d);
            if (res)
            {
                printf("Foi retirado: %d\n", d);
            }
            else
            {
                printf("Nao ha elementos na fila.\n");
            }
        }
        else if (resp == 3)
        {
            exibir_fila(&f);
        }
        else if (resp == 4)
        {
            reinicializar_fila(&f);
        }
        else if (resp == 5)
        {
            tamanho_fila(&f);
        }
    }
    reinicializar_fila(&f);
}