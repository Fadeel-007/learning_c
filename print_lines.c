#include <stdio.h>

#define MAXLINE 1000  /* maximum input line length */
#define MINLENGTH 80  /* minimum length to print */

int getline_custom(char line[], int maxline);

/* print all lines longer than MINLENGTH */
int main()
{
    int len;              /* current line length */
    char line[MAXLINE];   /* current input line */

    printf("Enter text (press Ctrl+D on Linux/Mac or Ctrl+Z on Windows to end):\n");
    printf("Lines longer than %d characters will be printed:\n\n", MINLENGTH);

    while ((len = getline_custom(line, MAXLINE)) > 0) {
        if (len > MINLENGTH) {
            printf("Length %d: %s", len, line);
        }
    }

    return 0;
}

/* getline_custom: read a line into s, return length */
int getline_custom(char s[], int lim)
{
    int c, i;

    for (i = 0; i < lim - 1 && (c = getchar()) != EOF && c != '\n'; ++i) {
        s[i] = c;
    }

    if (c == '\n') {
        s[i] = c;
        ++i;
    }

    s[i] = '\0';
    return i;
}
