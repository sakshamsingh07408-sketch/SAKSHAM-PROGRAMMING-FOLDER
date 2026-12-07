#include <stdio.h>
#include<stdlib.h>
int main() {
    char str[] = "Hello,World from demo4.c!";
    char *ptr = str;
    printf("String = %s\n", ptr);
    printf("FIRST character = %c\n", *ptr);
    printf("SECOND character = %c\n", *(ptr + 1));
    printf("THIRD character = %c\n", *(ptr + 2));
    printf("FOURTH character = %c\n", *(ptr + 3));
    printf("FIFTH character = %c\n", *(ptr + 4));
    printf("SIXTH character = %c\n", *(ptr + 5));
    printf("SEVENTH character = %c\n", *(ptr + 6));
    printf("EIGHTH character = %c\n", *(ptr + 7));
    return 0;
}
