#include <stdio.h>

int main(void)
{
    int c, next;

    while ((c = getchar()) != EOF) {
        if (c == '/') {
            next = getchar();
            if (next == '*') {
                /* inside a comment - skip until we find closing */
                int prev = 0;
                while ((c = getchar()) != EOF) {
                    if (prev == '*' && c == '/') {
                        break;  /* end of comment */
                    }
                    prev = c;
                }
            }
            else if (next == '/') {
                /* C++ style comment - skip until newline */
                while ((c = getchar()) != EOF && c != '\n')
                    ;
                if (c == '\n')
                    putchar('\n');  /* preserve the newline */
            }
            else {
                /* not a comment, output both characters */
                putchar(c);
                if (next != EOF)
                    putchar(next);
            }
        }
        else if (c == '"') {
            /* inside a string literal */
            putchar(c);
            while ((c = getchar()) != EOF && c != '"') {
                putchar(c);
                if (c == '\\') {
                    /* handle escape sequence */
                    c = getchar();
                    if (c != EOF)
                        putchar(c);
                }
            }
            if (c == '"')
                putchar(c);
        }
        else if (c == '\'') {
            /* inside a character constant */
            putchar(c);
            while ((c = getchar()) != EOF && c != '\'') {
                putchar(c);
                if (c == '\\') {
                    /* handle escape sequence */
                    c = getchar();
                    if (c != EOF)
                        putchar(c);
                }
            }
            if (c == '\'')
                putchar(c);
        }
        else {
            putchar(c);
        }
    }

    return 0;
}
