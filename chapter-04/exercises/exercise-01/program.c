#include <stdio.h>

int main(void)
{
    int i, j, k;

    i = 3;
    j = 5;
    k = 4;
    printf("(a) %d\n", (i + j) % k);

    i = 7;
    j = 2;
    printf("(b) %d\n", i * j / i);

    i = 9;
    j = 4;
    printf("(c) %d\n", i - j * 2);

    i = 8;
    j = 3;
    printf("(d) %d\n", (i + j) / j);

    return 0;
}
