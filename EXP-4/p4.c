//  TIRTH BHALODIYA  IT-130

#include <stdio.h>

int main()
{
    int c;
    int blanks = 0, tabs = 0, newlines = 0;

    printf("Enter text (Press Ctrl+D on Linux/Mac or Ctrl+Z then Enter on Windows to stop):\n");

    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            blanks++;
        } else if (c == '\t') {
            tabs++;
        } else if (c == '\n') {
            newlines++;
        }
    }

    printf("\nBlanks: %d\nTabs: %d\nNewlines: %d\n", blanks, tabs, newlines);
    return 0;
}
