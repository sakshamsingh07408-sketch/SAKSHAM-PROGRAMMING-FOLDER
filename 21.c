#include <stdio.h>

int main()
{
    int a[] = {10, 20, 30, 40, 50};

    int *p = a;
    int i;

    for(int i = 0; i < 5; i++)
    {
        printf("%d\n", *(p+i));
    }

    return 0;
}