#include <stdio.h>

/* copy input to output, replacing multiple blanks with single blank */
int main()
{
    int c;
    int prev_blank;

    prev_blank = 0;  /* flag to track if previous character was a blank */

    printf("Enter text (press Ctrl+D on Linux/Mac or Ctrl+Z on Windows to end):\n");

    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            if (prev_blank == 0) {
                putchar(c);
                prev_blank = 1;
            }
            /* if prev_blank is 1, we skip printing this blank */
        } else {
            putchar(c);
            prev_blank = 0;
        }
    }

    return 0;
}
