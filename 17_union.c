#include <stdio.h>

union Data
{
    int a;
    float b;
    char c;
};

int main()
{
    union Data d;

    printf("Size of Union = %zu\n", sizeof(d));

    d.a = 10;
    printf("Integer Value = %d\n", d.a);

    d.b = 20.5;
    printf("Float Value = %.2f\n", d.b);

    d.c = 'A';
    printf("Character Value = %c\n", d.c);

    printf("\nAll union members share the same memory.");

    return 0;
}