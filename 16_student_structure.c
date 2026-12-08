#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks[3];
};

int main()
{
    struct Student s;
    int i;
    float total = 0, average;

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf("%49s", s.name);

    for(i = 0; i < 3; i++)
    {
        printf("Enter marks of subject %d: ", i + 1);
        scanf("%f", &s.marks[i]);

        total = total + s.marks[i];
    }

    average = total / 3;

    printf("\nStudent Details\n");

    printf("Roll Number = %d\n", s.roll);
    printf("Name = %s\n", s.name);
    printf("Total Marks = %.2f\n", total);
    printf("Average = %.2f\n", average);

    return 0;
}