/*
Stepping Number
A number is called a Stepping Number if the absolute difference between every pair of adjacent digits is exactly 1.

Write a C program to check whether a given number is a Stepping Number.*/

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
        printf("Stepping Number");
    else
        printf("Not a Stepping Number");

    return 0;
}
