#include "filaex8.h"
#include <stdio.h>
#include <string.h>

int main()
{
    Fila_dinamica pacientes;
    inicializar_fila_dinamica(&pacientes);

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

            struct PACIENTE paciente;
            strcpy(paciente.nome, nome);
            strcpy(paciente.sintoma, sintoma);

            push_dinamica(&pacientes, paciente);
        }
        else if (ans == 2)
        {
            exibir_fila_dinamica(&pacientes);   
        }
        else if (ans == 3)
        {
            struct PACIENTE paciente;
            bool res = pop_dinamica(&pacientes, &paciente);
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

    reinicializar_fila_dinamica(&pacientes);
}