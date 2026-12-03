/*
Pascal's Triangle
Print Pascal's triangle for N = 5 without using arrays.
SAMPLE OUTPUT
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1

*/

#include <stdio.h>

int main()
{
    int n, num;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        num = 1;

        for(int j = 0; j <= i; j++)
        {
            printf("%d ", num);

            num = num * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}
