#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 100

typedef struct Documento
{
    int tamanho;
    int id;
} Documento;

typedef Documento ELEMENTO;

typedef struct Fila
{
    ELEMENTO fila[MAX_SIZE];
    int inicio;
    int qtd;
} Fila;

Fila inicializar_fila(Fila *f)
{
    f->inicio = 0;
    f->qtd = 0;
}

bool filaCheia(Fila *f)
{
    if (f->qtd >= MAX_SIZE)
    {
        return true;
    }
    return false;
}

bool filaVazia(Fila *f)
{
    if (f->qtd == 0)
    {
        return true;
    }
    return false;
}

bool pop(Fila *f, ELEMENTO *out)
{
    if (filaVazia(f))
    {
        return false;
    }
    *out = f->fila[f->inicio];
    int pos = (f->inicio + 1) % MAX_SIZE;
    f->inicio = pos;
    f->qtd--;
    return true;
}

void push(Fila *f, ELEMENTO v)
{
    if (filaCheia(f))
    {
        return;
    }
    int pos = (f->inicio + f->qtd) % MAX_SIZE;
    f->fila[pos] = v;
    f->qtd++;
}

void exibir_fila(Fila *f)
{
    int index = f->inicio;

    for (int j = 0; j < f->qtd; j++)
    {
        printf("%d - Id: %d, Tamanho: %d paginas.\n", j+1, f->fila[index].id, f->fila[index].tamanho);
        index = (index + 1) % MAX_SIZE;
    }
}