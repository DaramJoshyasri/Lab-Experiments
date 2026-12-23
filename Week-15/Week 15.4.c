
#include <stdio.h>

int main()
{
    FILE *fp1, *fp2, *fp3;
    int ch;

    // Open three files
    fp1 = fopen("f1.txt", "w+");

    if (fp1 == NULL)
    {
        printf("Cannot open file 1");
        return 1;
    }

    fp2 = fopen("f2.txt", "w+");

    if (fp2 == NULL)
    {
        printf("Cannot open file 2");
        fclose(fp1);
        return 1;
    }

    fp3 = fopen("f3.txt", "w+");

    if (fp3 == NULL)
    {
        printf("Cannot open file 3");
        fclose(fp1);
        fclose(fp2);
        return 1;
    }

    // Write text into file 1 and file 2
    fprintf(fp1, "hai seenu\n");
    fprintf(fp2, "how are you?");

    // Move pointers to beginning
    rewind(fp1);
    rewind(fp2);

    // Copy file 1 into file 3
    while ((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp3);
    }

    // Copy file 2 into file 3
    while ((ch = fgetc(fp2)) != EOF)
    {
        fputc(ch, fp3);
    }

    // Display merged message
    printf("\nf1.txt and f2.txt successfully merged into f3.txt\n");

    // Read and display file 3
    rewind(fp3);

    printf("\nContents of f3.txt:\n");

    while ((ch = fgetc(fp3)) != EOF)
    {
        putchar(ch);
    }

    // Close all files
    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    return 0;
}
