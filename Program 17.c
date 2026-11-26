// Write a program to store and display student details using a structure.

#include <stdio.h>

struct student
{
    char name[50];
    int roll;
    float marks;
};

int main(void)
{
    struct student s;

    printf("Enter name: ");
    if (scanf(" %49[^\n]", s.name) != 1)
        return 1;

    printf("Enter roll: ");
    if (scanf("%d", &s.roll) != 1)
        return 1;

    printf("Enter marks: ");
    if (scanf("%f", &s.marks) != 1)
        return 1;

    printf("\nStudent Details\n");
    printf("Name: %s\n", s.name);
    printf("Roll: %d\n", s.roll);
    printf("Marks: %.2f\n", s.marks);

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user

2. struct student { ... };

A structure groups related data under one name.

Here the student has:

name   ->  a character array for the name
roll   ->  an integer for the roll number
marks  ->  a float for the marks

3. char name[50];

This holds up to 49 characters plus the null character '\0'.

It can store names such as "Bhavik Pandit".

4. struct student s;

This creates one variable of type struct student.

Its fields are s.name, s.roll, and s.marks.

5. scanf(" %49[^\n]", s.name)

This reads a full line, including spaces, up to 49 characters.

The leading space skips any leftover newline.

%49 limits the input so the array is never overrun.

6. scanf("%d", &s.roll)

This reads an integer and stores it in s.roll.

%d is used for integers.

&s.roll gives scanf() the address of the field.

7. scanf("%f", &s.marks)

This reads a floating-point number and stores it in s.marks.

%f is used for floats.

8. printf("...\n", ...)

This displays the stored details.

%s prints the name.

%d prints the roll number.

%.2f prints the marks with two digits after the decimal point.

\n moves the cursor to the next line.

9. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters the name "Rahul", roll 101, and marks 87.5:

Enter name: Rahul
Enter roll: 101
Enter marks: 87.5

Student Details
Name: Rahul
Roll: 101
Marks: 87.50
*/
