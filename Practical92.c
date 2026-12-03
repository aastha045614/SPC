/*
Q10. A security system considers a number special if the absolute difference between every pair of
adjacent digits is exactly 1.
Write a C program to check whether a given input number satisfies this condition.
SAMPLE INPUT 1 & OUTPUT 1
Input: 123454
Output: Special Number

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, a, b, flag = 1;

    scanf("%d", &n);

    while(n >= 10)
    {
        a = n % 10;
        b = (n / 10) % 10;

        if(abs(a - b) != 1)
        {
            flag = 0;
            break;
        }

        n = n / 10;
    }

    if(flag == 1)
        printf("Special Number");
    else
        printf("Not a Special Number");

    return 0;
}
