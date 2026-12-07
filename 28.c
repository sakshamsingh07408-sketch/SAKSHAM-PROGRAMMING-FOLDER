#include <stdio.h>
int main(void) {
FILE *fp;
char line[100];

fp = fopen("message.txt", "w");
if (fp == NULL) 
    return 1;
fprintf(fp, "WELCOME TO C FILE HANDLING!\n");
fprintf(fp, "This is a simple example of file handling in C.\n");
fprintf(fp, "We can write multiple lines to a file using fprintf.\n");
fprintf(fp, "We can also read from a file using fgets.\n");
fprintf(fp, "This is the end of the message.\n");
fclose(fp);

fp = fopen("message.txt", "r");
if (fp == NULL)
    return 1;
while (fgets(line, sizeof(line), fp) != NULL) {
    printf("%s", line);
}
fclose(fp);
return 0;
}
