#include <stdio.h>
#include <stdlib.h>
int main() {
    int x = 10;
    int *p = &x;
    int **q = &p;

    printf("Value of x: %d\n", x);
    printf("Value of *p: %d\n", *p);
    printf("Value of **q: %d\n", **q);
    return 0;
}