/*
Spiral-Like Number Pattern
Print the following pattern for N = 5.
SAMPLE OUTPUT
1
2 6
3 7 10
4 8 11 13
5 9 12 14 15
*/
#include <stdio.h>

int main()
{
    int n, num;

    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        num = i;

        for(int j = 1; j <= i; j++)
        {
            printf("%d ", num);
            num = num + (n - j);
        }

        printf("\n");
    }

    return 0;
}
