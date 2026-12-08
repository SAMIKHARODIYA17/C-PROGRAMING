#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct Employee e[100];
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid number of employees");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nEnter Employee %d Details\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%49s", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < n; i++)
    {
        printf("\nID = %d\n", e[i].id);
        printf("Name = %s\n", e[i].name);
        printf("Salary = %.2f\n", e[i].salary);
    }

    return 0;
}