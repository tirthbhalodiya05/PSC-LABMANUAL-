//  TIRTH BHALODIYA  IT-130

#include <stdio.h>
#include <string.h>

struct Product {
    int id;
    char name[50];
    float price;
};

void sortProductsByName(struct Product p[], int n) {
    struct Product temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            // Compare strings alphabetically
            if (strcmp(p[i].name, p[j].name) > 0) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }
}

int main() {
    int n;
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

    sortProductsByName(p, n);

    printf("\n--- PRODUCTS SORTED BY NAME ---\n");
    printf("ID\tName\t\tPrice\n");
    printf("-----------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%-15s\t%.2f\n", p[i].id, p[i].name, p[i].price);
    }

    return 0;
}
