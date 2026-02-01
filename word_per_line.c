#include <stdio.h>

#define IN  1  /* inside a word */
#define OUT 0  /* outside a word */

/* print input one word per line */
int main()
{
    int c;
    int state;

    state = OUT;

    printf("Enter text (press Ctrl+D on Linux/Mac or Ctrl+Z on Windows to end):\n");

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (state == IN) {
                putchar('\n');  /* end the current word with a newline */
                state = OUT;
            }
        } else {
            putchar(c);
            state = IN;
        }
    }

    return 0;
}
