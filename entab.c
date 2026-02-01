#include <stdio.h>

#define TABSTOP 8  /* tab stops every 8 columns */

int main(void)
{
    int c, column, spaces, tabs;

    column = 0;
    spaces = 0;  /* count consecutive spaces */

    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            ++spaces;
            ++column;

            /* if we've reached a tab stop, convert spaces to tabs */
            if (column % TABSTOP == 0) {
                tabs = spaces / TABSTOP;
                spaces = spaces % TABSTOP;

                while (tabs > 0) {
                    putchar('\t');
                    --tabs;
                }
                /* output remaining spaces (if any) */
                while (spaces > 0) {
                    putchar(' ');
                    --spaces;
                }
            }
        }
        else {
            /* output any accumulated spaces before the non-space char */
            while (spaces > 0) {
                putchar(' ');
                --spaces;
            }

            putchar(c);

            if (c == '\n')
                column = 0;
            else if (c == '\t')
                column = column + (TABSTOP - (column % TABSTOP));
            else
                ++column;
        }
    }

    return 0;
}
