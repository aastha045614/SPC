// Create a program to check a number is Armstrong Or not using for loop

#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, i, power, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)
        count++;

    for (temp = num; temp != 0; temp /= 10)
    {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < count; i++)
            power *= digit;
        sum += power;
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
    return 0;
}
