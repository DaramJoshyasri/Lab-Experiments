
#include <stdio.h>

struct student
{
    int rollno, tot;
    char name[25];
    int mark[5];
};

int main()
{
    struct student s[5];
    int i, n, j;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    printf("\n\t*Students Records*\n");

    // Take input from user
    for (i = 0; i < n; i++)
    {
        printf("\nEnter Student Roll Number: ");
        scanf("%d", &s[i].rollno);

        printf("Enter Student name: ");
        scanf("%24s", s[i].name);

        printf("Enter Student 3 subject's marks: ");

        for (j = 0; j < 3; j++)
        {
            scanf("%d", &s[i].mark[j]);
        }
    }

    // Calculation
    for (i = 0; i < n; i++)
    {
        s[i].tot = 0;

        for (j = 0; j < 3; j++)
        {
            s[i].tot = s[i].tot + s[i].mark[j];
        }
    }

    // Display result
    printf("\n\t*Students Records*\n");
    printf("\t----------------------\n");

    for (i = 0; i < n; i++)
    {
        printf("\nStudent's Roll no. - %d", s[i].rollno);
        printf("\nStudent's Name - %s", s[i].name);
        printf("\nStudent's Total Marks - %d", s[i].tot);
        printf("\nStudent's average is - %f",
               (s[i].tot / 3.0));

        printf("\n----------------------\n");
    }

    return 0;
}
