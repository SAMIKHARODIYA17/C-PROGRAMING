#include <stdio.h>

int main()
{
    int age;
    float height;
    double marks;
    char grade;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your height: ");
    scanf("%f", &height);

    printf("Enter your marks: ");
    scanf("%lf", &marks);

    printf("Enter your grade: ");
    scanf(" %c", &grade);

    printf("\n--- Student Details ---\n");

    printf("Age = %d\n", age);
    printf("Height = %.2f\n", height);
    printf("Marks = %.2lf\n", marks);
    printf("Grade = %c\n", grade);

    return 0;
}