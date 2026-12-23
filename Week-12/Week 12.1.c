#include <stdio.h>
#include <string.h>
// Function to reverse string without using built-in function
void reverseWithoutBuiltIn(char str[])
{
    int i, length = 0;
    char temp;

    // Find the length of the string
    while (str[length] != '\0')
    {
        length++;
    }

    // Reverse the string
    for (i = 0; i < length / 2; i++)
    {
        temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}

int main()
{
    char str1[100], str2[100];
    int i, length;

    // Read the string
    printf("Enter a string: ");
    fgets(str1, sizeof(str1), stdin);

    // Remove newline character
    str1[strcspn(str1, "\n")] = '\0';

    // Copy string for the second method
    strcpy(str2, str1);

    /* Method 1: Using built-in string functions */
    length = strlen(str1);

    printf("\nReverse using built-in string function:\n");

    for (i = length - 1; i >= 0; i--)
    {
        printf("%c", str1[i]);
    }

    /* Method 2: Without using built-in string functions */
    reverseWithoutBuiltIn(str2);

    printf("\n\nReverse without using built-in string functions:\n");
    printf("%s\n", str2);

    return 0;
}