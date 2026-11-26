// Write a program to use a pointer to a pointer.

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

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

3. int x = 5;

This creates an integer variable and sets it to 5.

4. int *p = &x;

p is a pointer to an integer.

It is initialized with the address of x.

So p points to x.

5. int **pp = &p;

pp is a pointer to a pointer to an integer.

It is initialized with the address of p.

So pp points to p, and p points to x.

6. *p

The single * dereferences once.

*p gives the value stored where p points.

Since p points to x, *p is the value of x.

7. **pp

The double * dereferences twice.

*pp gives p.

**pp gives the value p points to, which is x.

So **pp also equals the value of x.

8. printf("Value of x = %d\n", x)

This prints the value of x directly.

%d is used for integers.

\n moves the cursor to the next line.

9. printf("Address of x = %p\n", (void *)&x)

%p prints an address.

&xx gives the address of x.

The cast to (void *) is the safe way to print addresses with %p.

10. printf("Value using pointer to pointer = %d\n", **pp)

This prints the value obtained by following both pointers.

It should match the value of x.

11. return 0;

This tells the computer that the program finished successfully.

Complete Output

Value of x = 5
Address of x = 0x7ffd3a1c2b5c
Value using pointer to pointer = 5

(The exact address will differ each run.)
*/
