#include <stdio.h>

int main()
{
    FILE *fp;

    int roll;
    char name[50];
    float marks;

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("Enter Name: ");
    scanf("%49s", name);

    printf("Enter Marks: ");
    scanf("%f", &marks);

    fp = fopen("student.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fprintf(fp, "%d %s %.2f", roll, name, marks);

    fclose(fp);

    printf("\nStudent Details Saved Successfully");

    fp = fopen("student.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("\n\nStudent Details From File:\n");

    fscanf(fp, "%d %49s %f", &roll, name, &marks);

    printf("Roll Number = %d\n", roll);
    printf("Name = %s\n", name);
    printf("Marks = %.2f\n", marks);

    fclose(fp);

    return 0;
}