
#include <stdio.h>

struct student
{
    char name[20];
    int marks;
};

int main()
{
    struct student s[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Enter name and marks for s[%d]=", i);
        scanf("%s%d", s[i].name, &s[i].marks);
    }

    printf("All the students list=\n");

    for (i = 0; i < 5; i++)
    {
        printf("s[%d]=name: %s*****marks: %d\n",
               i, s[i].name, s[i].marks);
    }

    printf("Failed students list=\n");

    for (i = 0; i < 5; i++)
    {
        if (s[i].marks < 40)
            printf("%s\n", s[i].name);
    }

    return 0;
}
