// Develop a C Program to demonstrate malloc, calloc and free.

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *p, *q;
    int i;

    /* malloc */
    p = malloc(5 * sizeof(int));
    if (p == NULL)
    {
        printf("malloc failed\n");
        return 1;
    }

    printf("Enter 5 numbers (malloc):\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &p[i]);

    printf("Numbers are:\n");
    for (i = 0; i < 5; i++)
        printf("%d ", p[i]);
    printf("\n");

    free(p);

    /* calloc */
    q = calloc(5, sizeof(int));
    if (q == NULL)
    {
        printf("calloc failed\n");
        return 1;
    }

    printf("\nEnter 5 numbers (calloc):\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &q[i]);

    printf("Numbers are:\n");
    for (i = 0; i < 5; i++)
        printf("%d ", q[i]);
    printf("\n");

    free(q);

    return 0;
}
