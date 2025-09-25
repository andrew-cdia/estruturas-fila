#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef struct PACIENTE
{
    char nome[50];
    char sintoma[50];
} ELEMENTO;

typedef struct Node
{
    ELEMENTO valor;
    Node *proximo;
} Node;

typedef struct Fila_dinamica
{
    Node* primeiro;
    Node* ultimo;
    int tamanho;
} Fila_dinamica;

void inicializar_fila_dinamica(Fila_dinamica *f)
{
    f->primeiro = NULL;
    f->ultimo = f->primeiro;
    f->tamanho = 0;
}    

void reinicializar_fila_dinamica(Fila_dinamica *f)
{
    Node *p = f->primeiro;

    while (f->primeiro != NULL)
    {
        f->primeiro = f->primeiro->proximo;
        free(p);
        p = f->primeiro;
    }
    f->tamanho = 0;
    f->ultimo = f->primeiro;
}

int tamanho_fila_dinamica(Fila_dinamica *f)
{
    return f->tamanho;
}

bool push_dinamica(Fila_dinamica *f, ELEMENTO v)
{
    Node *p = (Node*)malloc(sizeof(Node));
    if (p == NULL)
    {
        return false;
    }

    p->valor = v;
    p->proximo = NULL;

    if (f->tamanho == 0)
    {
        f->primeiro = p;
    }
    else
    {
        f->ultimo->proximo = p;
    }
    f->ultimo = p;

    f->tamanho++;   

    return true;
}

bool pop_dinamica(Fila_dinamica *f, ELEMENTO *r)
{
    if (f->tamanho == 0)
    {
        return false;
    }

    Node *p = f->primeiro;
    *r = p->valor;
    f->primeiro = f->primeiro->proximo;
    free(p);
    f->tamanho--;

    return true;
}

void exibir_fila_dinamica(Fila_dinamica *f)
{
    int i = 1;
    Node *p = f->primeiro;
    
    while (p != NULL)
    {
        printf("%d: ", i);
        printf("Nome: %s\n", p->valor.nome);
        printf("Sintoma: %s\n", p->valor.sintoma);

        p = p->proximo;
        i++;
    }
}