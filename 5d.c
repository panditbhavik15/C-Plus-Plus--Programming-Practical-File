// Write a program to demonstrate pointer to pointer.

#include <stdio.h>

int main(void)
{
    int x = 5;
    int *p = &x;
    int **pp = &p;

    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", (void *)&x);
    printf("Value using pointer to pointer = %d\n", **pp);

    return 0;
}
