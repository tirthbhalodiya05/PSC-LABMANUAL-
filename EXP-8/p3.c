//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int sumOfDigits(int n) 
{
    if (n == 0) {
        return 0; // Base case
    }
    return (n % 10) + sumOfDigits(n / 10); // Extract last digit + recurse
}

int main() {
    int num;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0) num = -num; // Handle negative input safely
    printf("Sum of digits = %d\n", sumOfDigits(num));

    return 0;
}
