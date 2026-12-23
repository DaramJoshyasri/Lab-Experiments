
#include <stdio.h>

int main()
{
    FILE *fp;
    int ch;
    int c = 0, w = 0, l = 1;
    int in_word = 0;

    // Open file
    fp = fopen("test.txt", "w+");

    if (fp == NULL)
    {
        printf("Cannot open this file");
        return -1;
    }

    // Write text into file
    fprintf(fp, "hai seenu\nhow are you?");

    // Move pointer to beginning
    rewind(fp);

    // Count characters, words and lines
    while ((ch = fgetc(fp)) != EOF)
    {
        c++;

        if (ch == '\n')
            l++;

        if (ch == ' ' || ch == '\t' || ch == '\n')
            in_word = 0;
        else if (in_word == 0)
        {
            w++;
            in_word = 1;
        }
    }

    // Display result
    printf("Characters = %d\n", c);
    printf("Words = %d\n", w);
    printf("Lines = %d\n", l);

    fclose(fp);

    return 0;
}
