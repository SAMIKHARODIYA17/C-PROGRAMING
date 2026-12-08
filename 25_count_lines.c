#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100];

    int ch;
    int lines = 0;
    int last = '\n';
    int hasData = 0;

    printf("Enter file name: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        hasData = 1;

        if(ch == '\n')
        {
            lines++;
        }

        last = ch;
    }

    if(hasData && last != '\n')
    {
        lines++;
    }

    printf("Total Number of Lines = %d", lines);

    fclose(fp);

    return 0;
}