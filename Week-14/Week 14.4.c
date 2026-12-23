#include <stdio.h>

union Data
{
    int integer;
    char character;
    float decimal;
};

int main()
{
    union Data data;

    // Read and display integer
    printf("Enter an integer: ");
    scanf("%d", &data.integer);
    printf("Integer = %d\n", data.integer);

    // Read and display character
    printf("\nEnter a character: ");
    scanf(" %c", &data.character);
    printf("Character = %c\n", data.character);

    // Read and display float
    printf("\nEnter a float value: ");
    scanf("%f", &data.decimal);
    printf("Float = %.2f\n", data.decimal);

    // Display the final values of all members
    printf("\nAfter reading all members:\n");
    printf("Integer = %d\n", data.integer);
    printf("Character = %c\n", data.character);
    printf("Float = %.2f\n", data.decimal);

    return 0;
}