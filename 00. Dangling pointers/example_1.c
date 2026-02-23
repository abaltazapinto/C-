#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *ptr = malloc(sizeof *ptr);
    if (!ptr) return 1;

    *ptr = 5;
    printf("ptr before : %p\n", (void *)ptr);
    printf("*ptr before: %d\n", *ptr);

    free(ptr);

    // tenta forçar o allocator a reutilizar o mesmo bloco
    int *p2 = malloc(sizeof *p2);
    if (!p2) return 1;
    *p2 = 99;

    printf("ptr after  : %p\n", (void *)ptr);
    // UB: ptr está dangling. Pode imprimir 99, 5, lixo, ou crashar.
    printf("*ptr after : %d   (UB!)\n", *ptr);

    printf("p2 address : %p\n", (void *)p2);
    printf("*p2 value  : %d\n", *p2);

    free(p2);
    return 0;
}