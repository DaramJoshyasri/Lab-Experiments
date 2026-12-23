#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100];

    printf("Enter a string: ");    // Read the source string
    fgets(str1, sizeof(str1), stdin);

    str1[strcspn(str1, "\n")] = '\0';    // Remove newline character

    strcpy(str2, str1);    // Copy str1 into str2 using strcpy()

    printf("\nOriginal String: %s\n", str1);    // Display the strings
    printf("Copied String: %s\n", str2);

    return 0;
}