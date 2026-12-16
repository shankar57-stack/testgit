#include <stdio.h>

struct Student
{
    int rollno;
    char name[30];
    float mark;
};

int main()
{
    struct Student s1;

    printf("Enter Roll Number: ");
    scanf("%d", &s1.rollno);

    printf("Enter Name: ");
    scanf("%s", s1.name);

    printf("Enter Mark: ");
    scanf("%f", &s1.mark);

    printf("\n--- Student Details ---\n");
    printf("Roll Number: %d\n", s1.rollno);
    printf("Name: %s\n", s1.name);
    printf("Mark: %.2f\n", s1.mark);

    return 0;
}