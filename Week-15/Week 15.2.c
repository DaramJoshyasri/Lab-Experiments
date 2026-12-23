
#include <stdio.h>
#include <stdlib.h>

struct student
{
    int Rno;
    char surname[20];
    char name[20];
};

int main()
{
    FILE *fp;
    struct student s1 = {509, "A.", "Seenu"}, s2;

    fp = fopen("s1.dat", "wb+");

    if (fp == NULL)
    {
        fprintf(stderr, "\nfile creation error\n");
        return -1;
    }

    // Write student details into binary file
    fwrite(&s1, sizeof(s1), 1, fp);

    // Move file pointer to beginning
    rewind(fp);

    // Read student details from binary file
    fread(&s2, sizeof(s2), 1, fp);

    // Display student details
    printf("Rno=%d\nname=%s%s",
           s2.Rno, s2.surname, s2.name);

    fclose(fp);

    return 0;
}
