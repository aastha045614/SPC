// Implement in C to Store the information of five employees using both concepts i.e. array of structure and array within structure.

#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    int salary[3];              // array within structure
};

int main()
{
    struct Employee emp[5];     // array of structures
    int i, j, total;

    for (i = 0; i < 5; i++)
    {
        printf("Employee %d (id name): ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        printf("   Salary of last 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%d", &emp[i].salary[j]);
    }

    printf("\n%-6s%-11s%-11s%-11s%-11s%s\n", "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("------------------------------------------------------------\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        printf("%-6d%-11s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
        {
            printf("%-11d", emp[i].salary[j]);
            total += emp[i].salary[j];
        }
        printf("%d\n", total);
    }
    return 0;
}
