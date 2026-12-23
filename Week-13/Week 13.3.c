
#include <stdio.h>

struct student
{
    char name[20];
    int telugu;
    int english;
    int hindi;
    int maths;
    int science;
    int social;
};

int main()
{
    struct student s;
    int total;

    printf("Enter student name: ");
    scanf("%19s", s.name);

    printf("Enter Telugu marks: ");
    scanf("%d", &s.telugu);

    printf("Enter English marks: ");
    scanf("%d", &s.english);

    printf("Enter Hindi marks: ");
    scanf("%d", &s.hindi);

    printf("Enter Maths marks: ");
    scanf("%d", &s.maths);

    printf("Enter Science marks: ");
    scanf("%d", &s.science);

    printf("Enter Social marks: ");
    scanf("%d", &s.social);

    total = s.telugu + s.english + s.hindi +
            s.maths + s.science + s.social;

    printf("\nStudent details=\n");

    printf("Name=%s\n", s.name);
    printf("Telugu=%d\n", s.telugu);
    printf("English=%d\n", s.english);
    printf("Hindi=%d\n", s.hindi);
    printf("Maths=%d\n", s.maths);
    printf("Science=%d\n", s.science);
    printf("Social=%d\n", s.social);

    printf("Total marks=%d\n", total);

    return 0;
}
