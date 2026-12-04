//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main() 
{
    char str1[100], str2[100];
    int i = 0, isSame = 1;

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    while (str1[i] != '\0' || str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            isSame = 0;
            break;
        }
        i++;
    }

    if (isSame == 1) {
        printf("Given strings are same\n");
    } else {
        printf("Given strings are not same\n");
    }

    return 0;
}
