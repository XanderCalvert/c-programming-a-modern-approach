// Calculate the dimensional weight of a box

#include <stdio.h>

int main(void)
{
    // Declarations which go before before statements
    int height = 8, width = 10, length = 12, volume, weight;

    volume = height * width * length;

    weight = (volume + 165) / 166;

    printf("Dimensions: %dx%dx%d\n", height, width, length);
    printf("Volume (cubic inches): %d\n", volume);
    printf("Dimensional weight (pounds): %d\n", weight);

    // statements
    return 0;
}