//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

struct Product {
    int id;
    char name[50];
    float price;
};

void searchProduct(struct Product p[], int n, int search_id) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (p[i].id == search_id) {
            printf("\nProduct Found!\n");
            printf("Name: %s\n", p[i].name);
            printf("Price: %.2f\n", p[i].price);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("\nProduct with ID %d not found.\n", search_id);
    }
}

int main() {
    int n, search_id;
    printf("Enter number of products: ");
    scanf("%d", &n);

    struct Product p[n];

    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Product %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &p[i].id);
        printf("Name: ");
        scanf(" %[^\n]s", p[i].name);
        printf("Price: ");
        scanf("%f", &p[i].price);
    }

    printf("\nEnter Product ID to search: ");
    scanf("%d", &search_id);

    searchProduct(p, n, search_id);

    return 0;
}
