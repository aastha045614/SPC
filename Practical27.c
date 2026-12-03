// Create a program to add two distances in inch & feet using the concept Of structures.

#include <stdio.h>

struct Distance
{
    int feet;
    float inch;
};

struct Distance add(struct Distance d1, struct Distance d2)
{
    struct Distance d;
    d.feet = d1.feet + d2.feet;
    d.inch = d1.inch + d2.inch;
    if (d.inch >= 12)           // 12 inches = 1 foot
    {
        d.inch -= 12;
        d.feet++;
    }
    return d;
}

int main()
{
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum = add(d1, d2);
    printf("\nSum of distances = %d feet %.1f inches\n", sum.feet, sum.inch);
    return 0;
}
