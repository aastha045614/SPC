/* Implement a program to perform arithmetic, relational, logical,
assignment, increment/decrement, and bitwise operations.*/

#include <stdio.h>

int main()
{
    int a = 12, b = 5, c, x;

    printf("a = %d, b = %d\n", a, b);

    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical Operators ---\n");
    printf("(a > 5 && b > 10) : %d\n", (a > 5 && b > 10));
    printf("(a > 5 || b > 10) : %d\n", (a > 5 || b > 10));
    printf("!(a > 5)          : %d\n", !(a > 5));

    printf("\n--- Assignment Operators ---\n");
    c = a;  c += b;  printf("c += b  -> %d\n", c);
    c -= b;          printf("c -= b  -> %d\n", c);
    c *= b;          printf("c *= b  -> %d\n", c);
    c /= b;          printf("c /= b  -> %d\n", c);
    c %= b;          printf("c %%= b  -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    x = 10;
    printf("x = %d\n", x);
    printf("x++ = %d\n", x++);
    printf("x after x++ = %d\n", x);
    printf("++x = %d\n", ++x);
    printf("x-- = %d\n", x--);
    printf("x after x-- = %d\n", x);
    printf("--x = %d\n", --x);

    printf("\n--- Bitwise Operators ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 2 = %d\n", a << 2);
    printf("a >> 2 = %d\n", a >> 2);
    return 0;
}
