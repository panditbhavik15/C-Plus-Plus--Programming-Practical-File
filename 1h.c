// Compare the outputs when using Array of Characters and String.

#include <stdio.h>

int main(void)
{
    char a[6] = {'H', 'e', 'l', 'l', 'o', '\0'};
    char b[] = "Hello";

    printf("%s\n", a);
    printf("%s\n", b);

    return 0;
}
