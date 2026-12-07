#include <stdio.h>

int main(void) {
    FILE* fp = fopen("record.txt", "w");
    if (fp == NULL) 
        return 1;
    
    fprintf(fp, "Name: SAKSHAM SINGH\nMarks: %d\n", 100);
    fputc('A', fp);

    fclose(fp);
    return 0;
}