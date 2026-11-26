// Write a program to concatenate two strings using strcat().

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[100] = "bhavik";
    char str2[100] = "pandit";

    strcat(str1, str2);
    printf("%s\n", str1);

    return 0;
}
