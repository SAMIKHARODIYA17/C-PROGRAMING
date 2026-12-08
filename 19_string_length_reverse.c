#include <stdio.h>

int main()
{
    char str[100], temp;
    int i, length = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    while(str[length] != '\0')
    {
        length++;
    }

    printf("Length = %d\n", length);

    for(i = 0; i < length / 2; i++)
    {
        temp = str[i];

        str[i] = str[length - 1 - i];

        str[length - 1 - i] = temp;
    }

    printf("Reverse String = %s", str);

    return 0;
}