#include <stdio.h>
#include <string.h>

int main()
{
    char a[] = "APPLE";
    char b[] = "SAMSUNG";

    if(strcmp(a, b) == 0)
    {
        printf("Strings are equal");
    }
    else
    {
        printf("SAMSUNG IS FAR BETTER THAN APPLE");
    }

    return 0;
}