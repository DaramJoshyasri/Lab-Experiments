
#include <stdio.h>

// Define the Book structure
struct Book
{
    int book_id;
    char title[100];
    char author[100];
    float price;
};

int main()
{
    struct Book b;

    // Read book details
    printf("Enter Book ID: ");
    scanf("%d", &b.book_id);

    printf("Enter Book Title: ");
    scanf(" %[^\n]", b.title);

    printf("Enter Author Name: ");
    scanf(" %[^\n]", b.author);

    printf("Enter Book Price: ");
    scanf("%f", &b.price);

    // Display book details
    printf("\n===== BOOK DETAILS =====\n");
    printf("Book ID: %d\n", b.book_id);
    printf("Book Title: %s\n", b.title);
    printf("Author: %s\n", b.author);
    printf("Price: %.2f\n", b.price);

    return 0;
}
