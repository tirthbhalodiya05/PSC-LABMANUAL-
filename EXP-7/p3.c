// TIRTH BHALODIYA  IT-130

#include <stdio.h>

float calculateTotalAmount()
{
    float p, r, Total_amount;
    int n;

    printf("Enter principal amount (p): ");
    scanf("%f", &p);
    printf("Enter rate of interest (r in decimal, e.g., 0.05 for 5%%): ");
    scanf("%f", &r);
    printf("Enter period (n): ");
    scanf("%d", &n);

    Total_amount = p;

    for (int i = 0; i < n; i++) {
        Total_amount = Total_amount * (1 + r);
    }

    return Total_amount;
}

int main() {
    float result = calculateTotalAmount();
    printf("Total Amount: %.2f\n", result);
    return 0;
}
