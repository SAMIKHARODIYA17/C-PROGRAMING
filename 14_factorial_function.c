#include <stdio.h>

int factorial(int n);

int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num < 0 || num > 12)
    {
        printf("Enter a number between 0 and 12");
        return 1;
    }

    result = factorial(num);

    printf("Factorial = %d", result);

    return 0;
}

int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}