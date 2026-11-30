#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[100];
    int ch;
    int vowels = 0, consonants = 0;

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
        if((ch >= 'A' && ch <= 'Z') ||
           (ch >= 'a' && ch <= 'z'))
        {
            if(ch == 'a' || ch == 'e' ||
               ch == 'i' || ch == 'o' ||
               ch == 'u' || ch == 'A' ||
               ch == 'E' || ch == 'I' ||
               ch == 'O' || ch == 'U')
            {
                vowels++;
            }
            else
            {
                consonants++;
            }
        }
    }

    fclose(fp);

    printf("Number of vowels = %d\n", vowels);
    printf("Number of consonants = %d", consonants);

    return 0;
} 