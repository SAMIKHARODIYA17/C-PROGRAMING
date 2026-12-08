#include <stdio.h>
#include <string.h>

void reverse(char str[])
{
    int i, len = strlen(str);
    char temp;

    for(i = 0; i < len / 2; i++)
    {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main()
{
    char str1[100], str2[100], copy[100], rev[100];

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    // Copy
    strcpy(copy, str1);
    printf("\nCopied String = %s", copy);

    // Reverse
    strcpy(rev, str1);
    reverse(rev);
    printf("\nReverse String = %s", rev);

    // Length
    printf("\nLength = %zu", strlen(str1));

    // Compare
    if(strcmp(str1, str2) == 0)
        printf("\nStrings are Equal");
    else
        printf("\nStrings are Not Equal");

    // Concatenate
    if(strlen(str1) + strlen(str2) < sizeof(str1))
    {
        strcat(str1, str2);
        printf("\nConcatenated String = %s", str1);
    }

    return 0;
}