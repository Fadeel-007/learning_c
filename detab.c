#include <stdio.h>

#define TABSTOP 8  /* tab stops every 8 columns */

int main(void)
{
    int c, column;

    column = 0;  /* current column position */

    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            /* replace tab with spaces to next tab stop */
            int spaces = TABSTOP - (column % TABSTOP);
            while (spaces > 0) {
                putchar(' ');
                ++column;
                --spaces;
            }
        }
        else if (c == '\n') {
            putchar(c);
            column = 0;  /* reset column at newline */
        }
        else {
            putchar(c);
            ++column;
        }
    }

    return 0;
}
