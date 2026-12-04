//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

long long power(int x, int y)
{
    if (y == 0) {
        return 1; // Base case: x^0 = 1
    }
    return x * power(x, y - 1); // Recursive step
}

int main() {
    int base, exp;
    printf("Enter base (x) and exponent (y): ");
    scanf("%d %d", &base, &exp);

    if (exp < 0) {
        printf("Please enter a non-negative exponent.\n");
    } else {
        printf("%d^%d = %lld\n", base, exp, power(base, exp));
    }

    return 0;
}
