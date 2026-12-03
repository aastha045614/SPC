/*A digital system receives a binary value in the form of an integer. The value may contain only the digits 0 and 1.
Develop a C program that extracts each digit and calculates the corresponding decimal value.
If the entered number contains any digit other than 0 or 1, the program must terminate the conversion and display Invalid Binary Number.
*/

#include <stdio.h>

int main()
{
    long long int n, temp;
    int digit, decimal = 0, base = 1;

    scanf("%lld", &n);

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;

        if(digit != 0 && digit != 1)
        {
            printf("Invalid Binary Number");
            return 0;
        }

        decimal = decimal + digit * base;
        base = base * 2;

        temp = temp / 10;
    }

    printf("%d", decimal);

    return 0;
}
