#include <stdio.h>

int main(void)
{
    int i, j, k;

    i = 4;
    j = 9;
    i *= j + 2;
    printf("(a) %d %d\n", i, j);

    i = j = k = 2;
    i += j *= k;
    printf("(b) %d %d %d\n", i, j, k);

    i = 3;
    j = 4;
    k = 5;
    i -= j -= k;
    printf("(c) %d %d %d\n", i, j, k);

    i = 6;
    j = 2;
    k = 0;
    i *= j == k;
    printf("(d) %d %d %d\n", i, j, k);

    return 0;
}
