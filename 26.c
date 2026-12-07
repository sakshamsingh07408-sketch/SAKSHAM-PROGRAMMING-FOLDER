#include <stdio.h>

struct Student
{
    int age;
    float marks;
    char grade;
};

int main()
{
    struct Student s1;

    s1.age = 18;
    s1.marks = 85.5123;
    s1.grade = 'A';

    printf("%d\\n", s1.age);
    printf("%.2f\\n", s1.marks);
    printf("%c\\n", s1.grade);

    return 0;
}