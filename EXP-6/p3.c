//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main()
{
    char mainStr[100], subStr[100];
    int i, j, foundIndex = -1;

    printf("Enter main string: ");
    scanf("%s", mainStr);
    printf("Enter pattern (substring): ");
    scanf("%s", subStr);

    for (i = 0; mainStr[i] != '\0'; i++) {
        for (j = 0; subStr[j] != '\0'; j++) {
            if (mainStr[i + j] != subStr[j]) {
                break;
            }
        }
        if (subStr[j] == '\0') {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1) {
        printf("Match found at index: %d\n", foundIndex);
    } else {
        printf("Pattern not found.\n");
    }

    return 0;
}
