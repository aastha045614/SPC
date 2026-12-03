// Create a program to count the digits in a number and then print the reverse Of the number also

#include <stdio.h>

int main()
{
    int num, temp, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0)
    {
        rev = rev * 10 + temp % 10;
        temp /= 10;
        count++;
    }
    printf("Number of digits in %d = %d\n", num, count);
    printf("Reverse of %d = %d\n", num, rev);
    return 0;
}
