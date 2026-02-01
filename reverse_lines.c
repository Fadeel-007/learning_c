#include <stdio.h>

#define MAXLINE 1000  /* maximum input line length */

int getline_custom(char line[], int maxline);
void reverse(char s[]);

/* reverse each line of input */
int main()
{
    char line[MAXLINE];   /* current input line */

    printf("Enter text (press Ctrl+D on Linux/Mac or Ctrl+Z on Windows to end):\n");

    while (getline_custom(line, MAXLINE) > 0) {
        reverse(line);
        printf("%s", line);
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

/* reverse: reverse string s in place */
void reverse(char s[])
{
    int i, j;
    char temp;

    /* find the length of string (excluding newline and null terminator) */
    for (i = 0; s[i] != '\0' && s[i] != '\n'; ++i)
        ;

    --i;  /* i is now at last character (before \n or \0) */

    /* reverse the string by swapping characters from both ends */
    j = 0;
    while (j < i) {
        temp = s[j];
        s[j] = s[i];
        s[i] = temp;
        ++j;
        --i;
    }
}
