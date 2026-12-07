#include <stdio.h>
#include <stdlib.h>
int main() {
    int array[5] = {10, 20, 30, 40, 50};
    int(*p)[5] = &array;
    printf("Value of array[0]: %d\n", (*p)[0]);
    printf("Value of array[1]: %d\n", (*p)[1]);
    printf("Value of array[2]: %d\n", (*p)[2]);
    printf("Value of array[3]: %d\n", (*p)[3]);
    printf("Value of array[4]: %d\n", (*p)[4]);
    return 0;
}