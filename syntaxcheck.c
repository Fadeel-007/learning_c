#include <stdio.h>

#define MAXSTACK 1000

char stack[MAXSTACK];
int top = 0;

void push(char c);
char pop(void);
int is_empty(void);

int main(void)
{
    int c, next;
    int line = 1;
    int errors = 0;

    while ((c = getchar()) != EOF) {
        if (c == '\n') {
            ++line;
        }
        else if (c == '/') {
            /* check for comments */
            next = getchar();
            if (next == '*') {
                /* block comment - skip it */
                int prev = 0;
                while ((c = getchar()) != EOF) {
                    if (c == '\n')
                        ++line;
                    if (prev == '*' && c == '/') {
                        break;
                    }
                    prev = c;
                }
            }
            else if (next == '/') {
                /* line comment - skip to end of line */
                while ((c = getchar()) != EOF && c != '\n')
                    ;
                if (c == '\n')
                    ++line;
            }
            else {
                if (next != EOF)
                    ungetc(next, stdin);
            }
        }
        else if (c == '"') {
            /* string literal - skip it */
            while ((c = getchar()) != EOF && c != '"') {
                if (c == '\n')
                    ++line;
                if (c == '\\') {
                    c = getchar();
                    if (c == '\n')
                        ++line;
                }
            }
        }
        else if (c == '\'') {
            /* character constant - skip it */
            while ((c = getchar()) != EOF && c != '\'') {
                if (c == '\n')
                    ++line;
                if (c == '\\') {
                    c = getchar();
                    if (c == '\n')
                        ++line;
                }
            }
        }
        else if (c == '(' || c == '[' || c == '{') {
            /* opening delimiter - push to stack */
            push(c);
        }
        else if (c == ')' || c == ']' || c == '}') {
            /* closing delimiter - check matching */
            if (is_empty()) {
                printf("Error at line %d: unmatched '%c'\n", line, c);
                ++errors;
            }
            else {
                char open = pop();
                if ((c == ')' && open != '(') ||
                    (c == ']' && open != '[') ||
                    (c == '}' && open != '{')) {
                    printf("Error at line %d: '%c' doesn't match '%c'\n",
                           line, c, open);
                    ++errors;
                }
            }
        }
    }

    /* check for unmatched opening delimiters */
    while (!is_empty()) {
        char open = pop();
        printf("Error: unmatched '%c'\n", open);
        ++errors;
    }

    if (errors == 0)
        printf("No syntax errors found.\n");
    else
        printf("Total errors: %d\n", errors);

    return 0;
}

void push(char c)
{
    if (top < MAXSTACK)
        stack[top++] = c;
    else
        printf("Error: stack overflow\n");
}

char pop(void)
{
    if (top > 0)
        return stack[--top];
    else
        return '\0';
}

int is_empty(void)
{
    return top == 0;
}
