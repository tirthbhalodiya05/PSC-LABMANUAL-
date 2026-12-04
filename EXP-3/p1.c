// TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main()
{
    int num;
    
    printf("Enter an integer: ");
    scanf("%d", &num);
    
    if (num % 2 == 0) {
        printf("%d is an EVEN number.\n", num);
    } else {
        printf("%d is an ODD number.\n", num);
    }
    
    return 0;
}
