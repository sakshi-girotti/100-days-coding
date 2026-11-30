#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100];
    int ch;
    int characters = 0;
    int words = 0;
    int lines = 0;
    int inWord = 0;
    int lastChar = '\0';

    printf("Enter filename: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");

    if(fp == NULL)
    {
        printf("Error! File could not be opened.");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        characters++;
        lastChar = ch;

        if(ch == '\n')
        {
            lines++;
        }

        if(ch == ' ' || ch == '\n' || ch == '\t')
        {
            inWord = 0;
        }
        else if(inWord == 0)
        {
            words++;
            inWord = 1;
        }
    }

    /* Count last line if file does not end with \n */
    if(characters > 0 && lastChar != '\n')
    {
        lines++;
    }

    fclose(fp);

    printf("Total characters = %d\n", characters);
    printf("Total words = %d\n", words);
    printf("Total lines = %d\n", lines);

    return 0;
}