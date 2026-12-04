//  TIRTH  BHALODIYA  IT-130

#include <stdio.h>

struct Item {
    char name[50];
    float price;
    int quantity;
};

// Function to update price and quantity using pointer (pass by reference)
void updateItem(struct Item *it, float new_price, int new_qty) {
    it->price = new_price;
    it->quantity = new_qty;
}

int main() {
    struct Item item;
    float updated_price;
    int updated_qty;

    // Read initial values
    printf("Enter item name: ");
    scanf(" %[^\n]s", item.name);
    printf("Enter initial price: ");
    scanf("%f", &item.price);
    printf("Enter initial quantity: ");
    scanf("%d", &item.quantity);

    // Read values for update
    printf("\nEnter updated price: ");
    scanf("%f", &updated_price);
    printf("Enter updated quantity: ");
    scanf("%d", &updated_qty);

    // Call update function
    updateItem(&item, updated_price, updated_qty);

    // Print updated item details
    printf("\n--- UPDATED ITEM DETAILS ---\n");
    printf("Name: %s\n", item.name);
    printf("Updated Price: %.2f\n", item.price);
    printf("Updated Quantity: %d\n", item.quantity);

    return 0;
}
