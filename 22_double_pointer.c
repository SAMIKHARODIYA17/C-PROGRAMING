#include <stdio.h>

int main()
{
    int a = 50;

    int *p = &a;

    int **q = &p;

    printf("Value of a = %d\n", a);

    printf("Address of a = %p\n", (void *)&a);

    printf("Value of p = %p\n", (void *)p);

    printf("Value using p = %d\n", *p);

    printf("Address of p = %p\n", (void *)&p);

    printf("Value of q = %p\n", (void *)q);

    printf("Value using double pointer = %d\n", **q);

    return 0;
}