/*
Floyd's Triangle with Alternating Rows
Write a C program to print the following pattern for N = 5. Odd rows should contain ascending numbers and even rows descending numbers.
SAMPLE OUTPUT
1
3 2
4 5 6
10 9 8 7
11 12 13 14 15
*/

#include <stdio.h>

int main()
{
    int n, num = 1;
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        if(i % 2 == 1)
        {
            for(int j = 1; j <= i; j++)
            {
                printf("%d ", num);
                num++;
            }
        }
        else
        {
            int start = num + i - 1;

            for(int j = 1; j <= i; j++)
            {
                printf("%d ", start);
                start--;
            }

            num = num + i;
        }

        printf("\n");
    }

    return 0;
}
