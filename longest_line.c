#include <stdio.h>

#define MAXLINE 1000  /* maximum input line length */

int getline_custom(char line[], int maxline);
void copy(char to[], char from[]);

/* print the longest input line */
int main()
{
    int len;              /* current line length */
    int max;              /* maximum length seen so far */
    char line[MAXLINE];   /* current input line */
    char longest[MAXLINE];/* longest line saved here */

    max = 0;
    while ((len = getline_custom(line, MAXLINE)) > 0) {
        printf("Line length: %d\n", len);  /* print actual length */

        if (len > max) {
            max = len;
            copy(longest, line);
        }
    }

    if (max > 0) {  /* there was a line */
        printf("\nLongest line length: %d\n", max);
        printf("Longest line text:\n%s", longest);
        if (max >= MAXLINE - 1 && longest[max - 2] != '\n') {
            printf("...\n(line was truncated)\n");
        }
    }

    return 0;
}

/* getline_custom: read a line into s, return length */
int getline_custom(char s[], int lim)
{
    int c, i, j;

    /* read characters and store in array up to limit */
    for (i = 0, j = 0; (c = getchar()) != EOF && c != '\n'; ++i) {
        if (j < lim - 2) {
            s[j] = c;
            ++j;
        }
    }

    if (c == '\n') {
        if (j < lim - 1) {
            s[j] = c;
            ++j;
        }
        ++i;
    }

    s[j] = '\0';
    return i;  /* return actual length, not stored length */
}

/* copy: copy 'from' into 'to'; assume to is big enough */
void copy(char to[], char from[])
{
    int i;

    i = 0;
    while ((to[i] = from[i]) != '\0')
        ++i;
}
