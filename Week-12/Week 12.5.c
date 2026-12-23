
#include <stdio.h>

int main()
{
    char str1[200], str2[100];
    int i = 0, j = 0;

    // Read the first string
    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);

    while (str1[i] != '\0')
    {
        if (str1[i] == '\n')
        {
            str1[i] = '\0';
            break;
        }
        i++;
    }

    // Read the second string
    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Remove newline character
    i = 0;
    while (str2[i] != '\0')
    {
        if (str2[i] == '\n')
        {
            str2[i] = '\0';
            break;
        }
        i++;
    }

    // Find the end of the first string
    i = 0;
    while (str1[i] != '\0')
    {
        i++;
    }

    // Append the second string to the first string
    while (str2[j] != '\0')
    {
        str1[i] = str2[j];
        i++;
        j++;
    }

    // Add null character at the end
    str1[i] = '\0';

    // Display the concatenated string
    printf("\nConcatenated String: %s\n", str1);

    return 0;
}
