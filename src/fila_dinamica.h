#include <stdlib.h>
#include <stdio.h>

typedef int ELEMENTO;

typedef struct Node
{
    ELEMENTO valor;
    Node *proximo;
} Node;

typedef struct Fila
{
    Node* ultimo;
} Fila;

void inicializar_fila(Fila *f)
{
    f->ultimo = nullptr;
}

void push(Fila *f, ELEMENTO v)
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
}

bool pop(Fila *f, ELEMENTO *v)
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

int tamanho_fila(Fila *f)
{
    int qtd = 0;
    Node *p = f->ultimo;

    while (p->proximo != NULL)
    {
        qtd++;
        p = p->proximo;
    }

    return qtd;
}

void exibir_fila(Fila *f)
{
    int qtd = 1;
    Node *p = f->ultimo;

    while (p != NULL)
    {
        printf("%d : %d\n", qtd, p->valor);
        p = p->proximo;
        qtd++;
    }
}

void reinicializar_fila(Fila *f)
{
    Node *n = f->ultimo;

    while (f->ultimo != NULL)
    {
        f->ultimo = f->ultimo->proximo;
        free(n);
        n = f->ultimo;
    }
}
    