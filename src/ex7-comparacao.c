#include <stdio.h>
#include <time.h>
#include "fila_dinamica.h"
#include "fila_estatica.h"

int main()
{
    Fila_dinamica fd;
    inicializar_fila_dinamica(&fd);

    Fila_estatica fe;
    inicializar_fila(&fe);

    clock_t t;
    t = clock();

    for (int i=0; i<500000; i++)
    {
        push(&fe, i);
    }

    t = clock() - t;
    double time1 = ((double)t)/CLOCKS_PER_SEC;

    clock_t t1;
    t1 = clock();

    for (int i=0; i<500000; i++)
    {
        push_dinamica(&fd, i);
    }

    t1 = clock() - t1;
    double time2 = ((double) t1)/CLOCKS_PER_SEC;

    reinicializar_fila_dinamica(&fd);

    printf("Tempo estatica: %f segundos.\n", time1);
    printf("Tempo dinamica: %f segundos.\n", time2);

    return 0;
}

/*
Resultado:

Tempo estatica: 0.000000 segundos.
Tempo dinamica: 0.017000 segundos.

Isso ocorre porque é preciso alocar memória para adicionar um membro na fila,
logo, esse processo é mais custoso do que a fila estática, cujo espaço já está
previamente alocado;

*/