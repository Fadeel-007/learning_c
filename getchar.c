#include <stdio.h>
#include <stdio.h>

int main()
{
    int c;

    printf("Type characters. Press Ctrl+D (Linux/Mac) or Ctrl+Z (Windows) for EOF.\n\n");

    while ((c = getchar()) != EOF) {
        printf("Result of (getchar() != EOF): 1 (character was '%c')\n", c);
    }

    printf("Result of (getchar() != EOF): 0 (EOF reached)\n");

    return 0;
}
