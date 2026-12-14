
#include <stdio.h>
#include <string.h>

struct Book
{
    int bookid;
    char title[100];
    char author[100];
    int price;
};

int main()
{
    struct Book b1, b2;

    // Input Book 1
    printf("Enter BookId for Book 1:\n");
    scanf("%d", &b1.bookid);
    getchar();

    printf("Enter Book Title for Book 1:\n");
    fgets(b1.title, 100, stdin);
    b1.title[strcspn(b1.title, "\n")] = '\0';

    printf("Enter Author of the Book for Book 1:\n");
    fgets(b1.author, 100, stdin);
    b1.author[strcspn(b1.author, "\n")] = '\0';

    printf("Enter the price of Book for Book 1:\n");
    scanf("%d", &b1.price);

    // Display Book 1
    printf("\n*******BOOK DETAILS********\n");
    printf("Your BookId is: %d\n", b1.bookid);
    printf("Your Book Title is: %s\n", b1.title);
    printf("Your Book Author is: %s\n", b1.author);
    printf("Your Book price is: %d\n", b1.price);

    // Input Book 2
    printf("\nEnter BookId for Book 2:\n");
    scanf("%d", &b2.bookid);
    getchar();

    printf("Enter Book Title for Book 2:\n");
    fgets(b2.title, 100, stdin);
    b2.title[strcspn(b2.title, "\n")] = '\0';

    printf("Enter Author of the Book for Book 2:\n");
    fgets(b2.author, 100, stdin);
    b2.author[strcspn(b2.author, "\n")] = '\0';

    printf("Enter the price of Book for Book 2:\n");
    scanf("%d", &b2.price);

    // Display Book 2
    printf("\n*******BOOK DETAILS********\n");
    printf("Your BookId is: %d\n", b2.bookid);
    printf("Your Book Title is: %s\n", b2.title);
    printf("Your Book Author is: %s\n", b2.author);
    printf("Your Book price is: %d\n", b2.price);

    return 0;
}
