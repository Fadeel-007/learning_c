#include <stdio.h>

/* count blanks, tabs, and newlines in input */
int main()
{
    int c;
    long blanks, tabs, newlines;

    blanks = 0;
    tabs = 0;
    newlines = 0;

    printf("Enter text (press Ctrl+D on Linux/Mac or Ctrl+Z on Windows to end):\n");

    while ((c = getchar()) != EOF) {
        if (c == ' ')
            ++blanks;
        if (c == '\t')
            ++tabs;
        if (c == '\n')
            ++newlines;
    }

    printf("\nBlanks: %ld\n", blanks);
    printf("Tabs: %ld\n", tabs);
    printf("Newlines: %ld\n", newlines);

    return 0;
}
