#include "filaex8.h"
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    Fila_dinamica alta;
    inicializar_fila_dinamica(&alta);
    
    Fila_dinamica baixa;
    inicializar_fila_dinamica(&baixa);

    while (1)
    {
        printf("0: Sair\n");
        printf("1: Adicionar paciente a fila\n");
        printf("2: Mostrar Pacientes\n");
        printf("3: Atender Paciente\n");
        printf("Resposta: ");
        int ans;
        scanf("%d", &ans);

        if (ans == 0) break;
        else if (ans == 1)
        {
            char nome[50], sintoma[50];
            printf("Nome: ");
            scanf("%s", &nome[0]);
            printf("Sintoma: ");
            scanf("%s", &sintoma[0]);
            char resp;
            printf("Urgente? (S/N): ");
            scanf(" %c", &resp);

            struct PACIENTE paciente;
            strcpy(paciente.nome, nome);
            strcpy(paciente.sintoma, sintoma);

            if (tolower(resp) == 's')
            {   
                push_dinamica(&alta, paciente);
            }
            else if (tolower(resp) == 'n')
            {
                push_dinamica(&baixa, paciente);
            }
            else
            {
                printf("Resposta invalida.\n");
            }
        }
        else if (ans == 2)
        {
            printf("Alta prioridade:\n");
            exibir_fila_dinamica(&alta);
            printf("Baixa prioridade.\n");
            exibir_fila_dinamica(&baixa);
        }
        else if (ans == 3)
        {
            struct PACIENTE paciente;
            bool res;

            if (alta.tamanho == 0)
            {
                res = pop_dinamica(&baixa, &paciente);
            }
            else
            {
                res = pop_dinamica(&alta, &paciente);
            }

            if (res)
            {
                printf("Nome: %s\nSintoma: %s\n", paciente.nome, paciente.sintoma);
            }
            else
            {
                printf("Fila esta vazia.\n");
            }
        }
        else
        {
            printf("Opcao invalida.\n");
        }
    }

    reinicializar_fila_dinamica(&alta);
    reinicializar_fila_dinamica(&baixa);

}