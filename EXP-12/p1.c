//  TIRTH BHALODIYA  IT-130

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char ch;

    // 1. Open file in write mode
    fp = fopen("characters.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    // Read characters from user and write to file
    printf("Enter text (press Enter to stop): ");
    while ((ch = getchar()) != '\n') {
        fputc(ch, fp);
    }
    fclose(fp); // Close file after writing

    // 2. Reopen file in read mode
    fp = fopen("characters.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    // Read content from file and display on screen
    printf("\nContent of the file:\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    printf("\n");
    fclose(fp); // Close file after reading

    return 0;
}
