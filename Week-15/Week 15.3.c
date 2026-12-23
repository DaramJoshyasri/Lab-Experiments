
#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    int ch;

    // Open first file
    fp1 = fopen("f1.txt", "w+");

    if (fp1 == NULL)
    {
        puts("cannot open file 1");
        return -1;
    }

    // Write text into file 1
    fprintf(fp1, "Seenu, all the best!");

    rewind(fp1);

    // Open second file
    fp2 = fopen("f2.txt", "w+");

    if (fp2 == NULL)
    {
        printf("cannot open file 2");
        fclose(fp1);
        return -1;
    }

    // Copy contents from file 1 to file 2
    while ((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp2);
    }

    rewind(fp2);

    printf("f1.txt successfully copied into f2.txt\n");
    printf("Contents of f2.txt:\n");

    // Display contents of file 2
    while ((ch = fgetc(fp2)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp1);
    fclose(fp2);

    return 0;
}
