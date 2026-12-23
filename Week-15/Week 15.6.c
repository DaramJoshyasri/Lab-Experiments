
#include <stdio.h>

int main()
{
    FILE *fp;
    int ch;
    int num;
    long length;

    printf("Enter how many characters: ");
    scanf("%d", &num);

    fp = fopen("test.txt", "w+");

    if (fp == NULL)
    {
        printf("Cannot open this file");
        return 1;
    }

    fprintf(fp, "hai seenu how are you");

    fseek(fp, 0, SEEK_END);
    length = ftell(fp);

    if (num < 0 || num > length)
    {
        printf("Invalid number of characters");
        fclose(fp);
        return 1;
    }

    fseek(fp, length - num, SEEK_SET);

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
