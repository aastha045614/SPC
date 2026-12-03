/* Write the following programs using switch case statement:
(i) TO Check that an input alphabet is vowel Or consonant
(ii) To check whether a number is positive,negative, or zero*/

#include <stdio.h>

int main()
{
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a Vowel\n", ch);
            break;
        default:
            printf("%c is a Consonant\n", ch);
    }

    printf("\nEnter a number: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0))
    {
        case 1:  printf("%d is Positive\n", num); break;
        case -1: printf("%d is Negative\n", num); break;
        default: printf("%d is Zero\n", num);
    }
    return 0;
}
