#include <stdio.h>

#define MAXCOL 80    /* maximum column before folding */
#define TABSTOP 8    /* tab stop positions */

int main(void)
{
    int c, column, lastblank, i;
    char line[1000];  /* buffer to store current line */

    column = 0;
    lastblank = -1;  /* position of last blank in buffer */

    for (i = 0; (c = getchar()) != EOF; ) {
        if (c == '\n') {
            /* print accumulated line and reset */
            line[i] = '\0';
            printf("%s\n", line);
            column = 0;
            lastblank = -1;
            i = 0;
        }
        else if (column >= MAXCOL) {
            /* need to fold the line */
            if (lastblank > 0) {
                /* fold at last blank position */
                line[lastblank] = '\0';
                printf("%s\n", line);

                /* shift remaining characters to start of buffer */
                int j, k;
                for (j = 0, k = lastblank + 1; k < i; ++j, ++k)
                    line[j] = line[k];
                i = j;

                /* recalculate column position */
                column = 0;
                for (j = 0; j < i; ++j) {
                    if (line[j] == '\t')
                        column = column + (TABSTOP - (column % TABSTOP));
                    else
                        ++column;
                }
                lastblank = -1;
            }
            else {
                /* no blank found - force break at MAXCOL */
                line[i] = '\0';
                printf("%s\n", line);
                column = 0;
                lastblank = -1;
                i = 0;
            }

            /* add current character */
            line[i++] = c;
            if (c == ' ' || c == '\t')
                lastblank = i - 1;

            if (c == '\t')
                column = column + (TABSTOP - (column % TABSTOP));
            else
                ++column;
        }
        else {
            /* normal character - add to buffer */
            line[i++] = c;

            if (c == ' ' || c == '\t')
                lastblank = i - 1;

            if (c == '\t')
                column = column + (TABSTOP - (column % TABSTOP));
            else
                ++column;
        }
    }

    /* print any remaining characters */
    if (i > 0) {
        line[i] = '\0';
        printf("%s\n", line);
    }

    return 0;
}
