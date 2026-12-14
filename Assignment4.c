
#include <stdio.h>
#include <string.h>

struct Book
{
    int bookid;
    char title[100];
    char author[100];
    float price;
};

int main()
{
    struct Book b1;

    // Parameterized values
    b1.bookid = 5656;
    strcpy(b1.title, "Algorithms");
    strcpy(b1.author, "Rahul");
    b1.price = 490.12;

    // Display Book Details
    printf("Your BookId is: %d\n", b1.bookid);
    printf("Title of the Book is: %s\n", b1.title);
    printf("Author of the Book is: %s\n", b1.author);
    printf("Price of the book is: %.2f\n", b1.price);

    return 0;
}
