//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

union Book {
    long long isbn;
    char title[100];
    float price;
};

int main() {
    union Book b;

    // Read and display ISBN
    printf("Enter Book ISBN number: ");
    scanf("%lld", &b.isbn);
    printf("ISBN No: %lld\n\n", b.isbn);

    // Clear input buffer before reading string
    getchar(); 

    // Read and display Title
    printf("Enter Book Title: ");
    scanf("%[^\n]s", b.title);
    printf("Title: %s\n\n", b.title);

    // Read and display Price
    printf("Enter Book Price: ");
    scanf("%f", &b.price);
    printf("Price: %.2f\n", b.price);

    return 0;
}
