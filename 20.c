#include <stdio.h>

int main()
{
    int a = 25;

    int *p = &a;

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", (void *)&a);
    printf("Value of p = %p\n", (void *)p);
    printf("Value at p = %d\n", *p);

    return 0;
}