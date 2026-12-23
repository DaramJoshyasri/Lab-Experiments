
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i;
    int *ptr;

    // Allocate memory for 3 integers
    ptr = (int*)malloc(3 * sizeof(int));

    printf("Enter 3 values:\n");

    for (i = 0; i < 3; i++)
    {
        scanf("%d", (ptr + i));
    }

    // Resize memory block to hold 5 integers
    ptr = (int*)realloc(ptr, 5 * sizeof(int));

    printf("Enter 2 more values:\n");

    for (i = 3; i < 5; i++)
    {
        scanf("%d", (ptr + i));
    }

    // Display all values
    printf("All the values are:\n");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", ptr[i]);
    }

    // Free the memory block
    free(ptr);

    return 0;
}
