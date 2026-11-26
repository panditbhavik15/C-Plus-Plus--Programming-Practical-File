// Write a program to store and display details for 5 students using an array of structures.

#include <stdio.h>

struct student
{
    char name[50];
    int roll;
};

int main(void)
{
    struct student s[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Enter name and roll: ");
        if (scanf(" %49[^\n] %d", s[i].name, &s[i].roll) != 2)
        {
            printf("Invalid input.\n");
            return 1;
        }
        /* consume possible trailing newline */
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
    }

    printf("\nStudent Details\n");

    for (i = 0; i < 5; i++)
    {
        printf("%s %d\n", s[i].name, s[i].roll);
    }

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user
getchar() ->  read one character at a time

2. struct student { ... };

This structure holds one student's data:

name  ->  the student name
roll  ->  the roll number

3. struct student s[5];

This creates an array of 5 student structures.

Each element is one student record.

4. for (i = 0; i < 5; i++)

This loop runs five times, once for each student.

Inside the loop we input the details of s[i].

5. scanf(" %49[^\n] %d", s[i].name, &s[i].roll)

This reads a name with spaces and then a roll number.

%49[^\n] reads up to 49 characters until a newline.

%d reads the integer roll number.

The 2 in the check means both values were read successfully.

6. getchar() cleanup loop

After reading the roll number, a newline may remain in the input.

The getchar() loop consumes it so the next iteration starts cleanly.

7. printf("\nStudent Details\n");

This prints a heading before the list.

8. printf("%s %d\n", s[i].name, s[i].roll);

This prints each student's name and roll number.

%s prints the name.

%d prints the roll.

\n moves to the next line.

9. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters the following:

Enter name and roll: Bhavik Pandit 1
Enter name and roll: Priya Shah 2
Enter name and roll: Amit Kumar 3
Enter name and roll: Sneha Reddy 4
Enter name and roll: Rohan Nair 5

Student Details
Bhavik Pandit 1
Priya Shah 2
Amit Kumar 3
Sneha Reddy 4
Rohan Nair 5
*/
