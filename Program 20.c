// Write a program to input and display employee details using nested structures.

#include <stdio.h>

struct date
{
    int day, month, year;
};

struct employee
{
    char name[50];
    float salary;
    struct date join;
};

int main(void)
{
    struct employee e;

    printf("Enter name: ");
    if (scanf(" %49[^\n]", e.name) != 1)
        return 1;

    printf("Enter salary: ");
    if (scanf("%f", &e.salary) != 1)
        return 1;

    printf("Enter joining date (day month year): ");
    if (scanf("%d %d %d", &e.join.day, &e.join.month, &e.join.year) != 3)
        return 1;

    printf("\nEmployee Details\n");
    printf("Name: %s\n", e.name);
    printf("Salary: %.2f\n", e.salary);
    printf("Joining Date: %d/%d/%d\n", e.join.day, e.join.month, e.join.year);

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user

2. struct date { ... };

This structure holds a date:

day    ->  day of the month
month  ->  month of the year
year   ->  year

3. struct employee { ... };

This structure holds employee information:

name   ->  the employee name
salary ->  the salary
join   ->  the joining date, which is itself a struct date

This is called a nested structure because one structure
is inside another.

4. struct employee e;

This creates one employee variable.

Its members are accessed with the dot operator.

5. e.join.day, e.join.month, e.join.year

To reach a member inside a nested structure,
we chain the dot operator.

e.join reaches the date structure.

e.join.day reaches the day field inside that date.

6. scanf(" %49[^\n]", e.name)

This reads the name, including spaces, up to 49 characters.

The leading space skips any leftover newline.

7. scanf("%f", &e.salary)

This reads the salary as a float.

%f is the correct specifier for float values.

8. scanf("%d %d %d", &e.join.day, &e.join.month, &e.join.year)

This reads the three parts of the joining date.

Each %d reads one integer.

The addresses of the three fields are passed to scanf().

9. printf("...\n", ...)

This prints the entered details.

%s prints the name.

%.2f prints the salary with two decimal places.

%d prints each part of the date.

\n moves the cursor to the next line.

10. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters "Anita Deshmukh", 75000.00, and 12 6 2024:

Enter name: Anita Deshmukh
Enter salary: 75000.00
Enter joining date (day month year): 12 6 2024

Employee Details
Name: Anita Deshmukh
Salary: 75000.00
Joining Date: 12/6/2024
*/
