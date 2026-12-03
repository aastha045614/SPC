// Implement a Structure for student details. Store multiple students in an array. and display their information.

#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter details of student %d (roll name marks): ", i + 1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\n%-7s%-16s%s\n", "Roll", "Name", "Marks");
    printf("----------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%-7d%-16s%.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
