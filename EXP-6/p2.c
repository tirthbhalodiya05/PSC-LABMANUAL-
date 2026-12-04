//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main() 
{
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32; // Convert lowercase to uppercase
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32; // Convert uppercase to lowercase
        }
        i++;
    }
    str[i] = '\0'; // Remove trailing newline if present

    printf("Converted string: %s\n", str);
    printf("Number of characters: %d\n", i);

    return 0;
}
