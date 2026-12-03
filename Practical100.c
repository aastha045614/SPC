/*
Equal Adjacent Digits
A number is called an Equal Adjacent Digit Number if it contains at least one pair of consecutive identical digits.

Write a C program to check whether a given number satisfies this condition.*/

#include <stdio.h>

int main()
{
    int n, a, b, flag = 0;

    scanf("%d", &n);

    while(n >= 10)
    {
        a = n % 10;
        b = (n / 10) % 10;

        if(a == b)
        {
            flag = 1;
            break;
        }

        n = n / 10;
    }

    if(flag == 1)
        printf("Equal Adjacent Digits");
    else
        printf("No Equal Adjacent Digits");

    return 0;
}
