/* Project 2: volume of a sphere with radius 10. */

#include <stdio.h>

#define PI 3.14159f

int main(void)
{
    float radius, volume;

    printf("What is the radius of the circle you want the volume of? ");
    scanf("%f", &radius);

    volume = (4.0f / 3.0f) * PI * radius * radius * radius;

    printf("The volume of the circle is %.2f", volume);

    return 0;
}
