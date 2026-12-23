
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;       // Declaration of integer pointer
    int limit;      // To store array limit
    int i;          // Loop counter
    int sum;        // To store sum of all elements

    printf("Enter size of the array: ");
    scanf("%d", &limit);

    // Declare memory dynamically
    ptr = (int*)malloc(limit * sizeof(int));

    // Read array elements
    for (i = 0; i < limit; i++)
    {
        printf("Enter element %02d: ", i + 1);
        scanf("%d", (ptr + i));
    }

    // Print array elements
    printf("\nEntered array elements are:");
    for (i = 0; i < limit; i++)
    {
        printf("%d\t", *(ptr + i));
    }

    // Calculate sum of all elements
    sum = 0;

    for (i = 0; i < limit; i++)
    {
        sum += *(ptr + i);
    }

    printf("\nSum of array elements is: %d", sum);

    free(ptr);  // Free allocated memory

    return 0;
}
