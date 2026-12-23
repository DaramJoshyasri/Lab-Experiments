#include <stdio.h>
#include <string.h>
int main()
{
    char str1[200], str2[100];

    printf("Enter the first string: ");    // Read the first string
    fgets(str1, sizeof(str1), stdin);

    str1[strcspn(str1, "\n")] = '\0';    // Remove newline character

    printf("Enter the second string: ");    // Read the second string
    fgets(str2, sizeof(str2), stdin);

    // Remove newline character
    str2[strcspn(str2, "\n")] = '\0';

    // Concatenate str2 to str1
    strcat(str1, str2);

    // Display the resulting string
    printf("\nConcatenated String: %s\n", str1);

    return 0;
}