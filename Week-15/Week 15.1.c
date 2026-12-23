
#include <stdio.h>

int main()
{
    FILE *fp;
    char str[] = "hai SVECW";
    char str2[20];

    // Open file in read and write mode
    fp = fopen("f1.txt", "w+");

    if (fp == NULL)
    {
        printf("File creation error");
        return -1;
    }

    // Write text into file
    fputs(str, fp);

    // Move file pointer to beginning
    rewind(fp);

    // Read text from file
    fgets(str2, 20, fp);

    printf("%s", str2);

    fclose(fp);

    return 0;
}
