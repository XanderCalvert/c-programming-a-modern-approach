#include <stdio.h>

int main(void)
{
    int i, k;

    i = 4;
    printf("(a) %d ", i++);
    printf("%d\n", i);

    i = 6;
    printf("(b) %d ", ++i);
    printf("%d\n", i);

    i = 8;
    k = ++i * 2;
    printf("(c) %d %d\n", i, k);

    i = 3;
    k = 5;
    printf("(d) %d ", i++ + --k);
    printf("%d %d\n", i, k);

    return 0;
}
