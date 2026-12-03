// Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.

##include <stdio.h>
#include <string.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total, avg;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    avg = total / 3;

    printf("\n------ STUDENT DETAILS ------\n");
    printf("Name         : %s\n", name);
    printf("Age          : %d years\n", age);
    printf("Subject 1    : %6.2f\n", m1);
    printf("Subject 2    : %6.2f\n", m2);
    printf("Subject 3    : %6.2f\n", m3);
    printf("Total        : %6.2f\n", total);
    printf("Average      : %6.2f\n", avg);
    return 0;
}
}
