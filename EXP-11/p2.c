//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

void mystrcat(char *s, char *t) {
    // Move pointer s to the null terminator of the first string
    while (*s != '\0') {
        s++;
    }
    // Copy characters from t to the end of s
    while (*t != '\0') {
        *s = *t;
        s++;
        t++;
    }
    *s = '\0'; // Add null terminator at the end
}

int main() {
    char str1[100], str2[50];
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    mystrcat(str1, str2);
    printf("Concatenated string: %s\n", str1);

    return 0;
}
