//  TIRTH BHALODIYA  IT-130

#include <stdio.h>
#include <string.h>

void appendLastThree(char str1[], char str2[]) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    // Determine starting index of the last 3 characters in str2
    int start = (len2 >= 3) ? (len2 - 3) : 0;

    int i = len1;
    for (int j = start; j < len2; j++) {
        str1[i] = str2[j];
        i++;
    }
    str1[i] = '\0'; // Null-terminate the updated first string
}

int main() {
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    appendLastThree(str1, str2); // Pass strings to function

    printf("Updated first string: %s\n", str1);

    return 0;
}
