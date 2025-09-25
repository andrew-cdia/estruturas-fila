#include "fila_estatica.h"
#include <stdio.h>

int main()
{
    int out, res;

    Fila_estatica f;
    inicializar_fila(&f);

    push(&f, 1);
    exibir_fila(&f);

    push(&f, 2);
    exibir_fila(&f);

    push(&f, 3);
    exibir_fila(&f);

    push(&f, 4);
    exibir_fila(&f);

    push(&f, 5);
    exibir_fila(&f);

    res = pop(&f, &out);
    exibir_fila(&f);

    res = pop(&f, &out);
    exibir_fila(&f);
}