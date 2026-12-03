// Experiment with auto, static, register, and extern variables.

#include <stdio.h>

int count = 10;                 // global, accessible as extern

void demo(int call)
{
    auto int a = 0;             // auto: new copy on every call
    static int s = 0;           // static: keeps its value between calls
    a++;
    s++;
    printf("Call %d -> auto a = %d, static s = %d\n", call, a, s);
}

int main()
{
    extern int count;           // refers to the global variable above
    register int i;             // hint to keep i in a CPU register

    printf("Extern variable count = %d\n\n", count);

    demo(1);
    demo(2);
    demo(3);

    for (i = 0; i < 4; i++)
        ;
    printf("\nregister variable i = %d\n", i);
    return 0;
}
