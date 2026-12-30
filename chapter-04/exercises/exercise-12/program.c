#include <stdio.h>

int main(void)
{
    int i, j;

    i = 6;
    j = ++i * 2 - 1;
    printf("(a) %d %d\n", i, j);

    i = 4;
    j = 3 * i-- + 2;
    printf("(b) %d %d\n", i, j);

    i = 8;
    j = 2 + --i;
    printf("(c) %d %d\n", i, j);

    i = 5;
    j = 4;
    j *= --i + 2;
    printf("(d) %d %d\n", i, j);

    return 0;
}
