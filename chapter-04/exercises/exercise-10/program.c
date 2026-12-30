#include <stdio.h>

int main(void)
{
    int i, j;

    i = 4;
    j = i += 3;
    printf("(a) %d %d\n", i, j);

    i = 7;
    j = (i -= 2) + 5;
    printf("(b) %d %d\n", i, j);

    i = 9;
    j = 3 * (i++);
    printf("(c) %d %d\n", i, j);

    i = 5;
    j = 2;
    j *= 3;
    j = (i -= 1) + j;
    printf("(d) %d %d\n", i, j);

    return 0;
}
