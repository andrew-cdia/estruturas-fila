#include <stdlib.h>
#include <stdio.h>

typedef int bool;
#define false 0
#define true 1

typedef int ELEMENTO;

typedef struct Node
{
    ELEMENTO valor;
    Node *proximo;
} Node;

typedef struct Fila_dinamica
{
    Node* ultimo;
    int tamanho;
} Fila_dinamica;

void inicializar_fila(Fila_dinamica *f)
{
    f->ultimo = NULL;
    f->tamanho = 0;
}

void push(Fila_dinamica *f, ELEMENTO v)
{
    Node *n = (Node*)malloc(sizeof(Node));
    n->valor = v;
    n->proximo = NULL;

    Node *p = f->ultimo;
    if (p == NULL)
    {
        p = n;
        return;
    }

    while (p->proximo != NULL)
    {
        p = p->proximo;
    }
    p->proximo = n;
    f->tamanho++;
}

bool pop(Fila_dinamica *f, ELEMENTO *v)
{
    if (f->ultimo == NULL)
    {
        return false;
    }
    Node *p = f->ultimo;
    while (p->proximo != NULL)
    {
        p = p->proximo;
    }
    *v = p->valor;
    free(p);
    return true;
}

int tamanho_fila(Fila_dinamica *f)
{
    return f->tamanho;
}

