#include <stdio.h>
#include <string.h>
int main(){
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);

    printf("FIRST CHARACTER: %c\n", str[0]);
    printf("SECOND CHARACTER: %c\n", str[1]);
    printf("THIRD CHARACTER: %c\n", str[2]);
    printf("FOURTH CHARACTER: %c\n", str[3]);
    printf("FIFTH CHARACTER: %c\n", str[4]);
    printf("SIXTH CHARACTER: %c\n", str[5]);
    printf("LAST CHARACTER: %c\n", str[strlen(str) - 1]);

    return 0;
}