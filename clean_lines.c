#include <stdio.h>

#define MAXLINE 1000  /* maximum input line length */

int getline_custom(char line[], int maxline);
int remove_trailing(char line[]);

/* remove trailing blanks and tabs; delete blank lines */
int main()
{
    char line[MAXLINE];   /* current input line */
    int len;

    printf("Enter text (press Ctrl+D on Linux/Mac or Ctrl+Z on Windows to end):\n");

    while ((len = getline_custom(line, MAXLINE)) > 0) {
        len = remove_trailing(line);
        if (len > 0) {  /* print only non-blank lines */
            printf("%s", line);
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

/* remove_trailing: remove trailing blanks and tabs from string */
int remove_trailing(char s[])
{
    int i;

    /* find the position before newline or null terminator */
    for (i = 0; s[i] != '\n' && s[i] != '\0'; ++i)
        ;

    /* back up over trailing blanks and tabs */
    --i;  /* move to last character before \n or \0 */
    while (i >= 0 && (s[i] == ' ' || s[i] == '\t')) {
        --i;
    }

    /* terminate string after last non-blank character */
    ++i;
    if (s[i] == '\n' || s[i] == '\0') {
        /* if original had newline, keep it */
        s[i] = '\n';
        s[i + 1] = '\0';
    } else {
        s[i + 1] = '\n';
        s[i + 2] = '\0';
    }

    /* return length (0 if line was entirely blank) */
    return i;
}
