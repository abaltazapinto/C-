#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

int do_work(int *ptr)
{
    if (ptr == NULL)
        return -1;              // can't dereference NULL

    *ptr = *ptr + 1;            // increment the int value
    return 0;
}

/*
    Generic "safe free":
    - Takes the ADDRESS of a pointer (void **)
    - Frees what the pointer points to
    - Sets the caller's pointer to NULL to avoid dangling pointers
*/
void safe_free_mem(void **ptr)
{
    assert(ptr != NULL);        // ptr must be a valid address (debug check)

    free(*ptr);                 // free the allocated block
    *ptr = NULL;                // IMPORTANT: caller's pointer becomes NULL
}

int main(void)
{
    int *ptr = malloc(sizeof *ptr);
    if (ptr == NULL)
    {
        perror("malloc");
        return 1;
    }

    *ptr = 5;

    printf("ptr before : %p\n", (void *)ptr);
    printf("*ptr before: %d\n", *ptr);

    do_work(ptr);
    printf("*ptr after do_work: %d\n", *ptr);

    /*
        If we did:
            free(ptr);
            ptr = NULL;
        that's fine, but it's manual.

        With safe_free_mem, the function does BOTH:
        free(ptr) and ptr = NULL,
        BUT it needs &ptr so it can modify the caller's variable.
    */
    safe_free_mem((void **)&ptr);

    printf("ptr after safe_free_mem: %p\n", (void *)ptr);

    /*
        Now ptr is NULL, so this is safe:
        (do_work will refuse and return -1)
    */
    if (do_work(ptr) == -1)
        printf("do_work refused because ptr is NULL\n");

    return 0;
}