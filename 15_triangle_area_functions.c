#include <stdio.h>

void area1();
void area2(float, float);
float area3();
float area4(float, float);

int main()
{
    float b, h;

    printf("1. No Arguments No Return Value\n");
    area1();

    printf("\n2. Arguments No Return Value\n");

    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);

    area2(b, h);

    printf("\n3. No Arguments With Return Value\n");

    printf("Area = %.2f", area3());

    printf("\n\n4. Arguments With Return Value\n");

    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);

    printf("Area = %.2f", area4(b, h));

    return 0;
}

void area1()
{
    float b, h;

    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);

    printf("Area = %.2f", 0.5 * b * h);
}

void area2(float b, float h)
{
    printf("Area = %.2f", 0.5 * b * h);
}

float area3()
{
    float b, h;

    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);

    return 0.5 * b * h;
}

float area4(float b, float h)
{
    return 0.5 * b * h;
}