// Create a program to add two complex numbers using the concept Of Structures in C.

#include <stdio.h>

struct Complex
{
    float real, imag;
};

struct Complex add(struct Complex a, struct Complex b)
{
    struct Complex c;
    c.real = a.real + b.real;
    c.imag = a.imag + b.imag;
    return c;
}

int main()
{
    struct Complex n1, n2, sum;

    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &n1.real, &n1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &n2.real, &n2.imag);

    sum = add(n1, n2);
    printf("\n(%.1f %+.1fi) + (%.1f %+.1fi) = %.1f %+.1fi\n",
           n1.real, n1.imag, n2.real, n2.imag, sum.real, sum.imag);
    return 0;
}
