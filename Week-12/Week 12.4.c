#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100];
    int result;

    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    result = strcmp(str1, str2);

    if (result == 0)
        printf("\nBoth strings are equal.\n");
    else if (result < 0)
        printf("\nThe first string is smaller than the second string.\n");
    else
        printf("\nThe first string is greater than the second string.\n");

    return 0;
}