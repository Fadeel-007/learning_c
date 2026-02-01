#include <stdio.h>

/* copy input to output, making tabs, backspaces, and backslashes visible */
int main()
{
    int c;

    printf("Enter text (press Ctrl+D on Linux/Mac or Ctrl+Z on Windows to end):\n");

    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            putchar('\\');
            putchar('t');
        } else if (c == '\b') {
            putchar('\\');
            putchar('b');
        } else if (c == '\\') {
            putchar('\\');
            putchar('\\');
        } else {
            putchar(c);
        }
    }

    return 0;
}
