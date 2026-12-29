// Calculates Fahrenheit to Celsius 
// My attempt blind before seeing the book's solution

#include <stdio.h>

int main(void)
{
    int ftemp;
    float ctempf;

    printf("Enter Fahrenheit temperature:");
    scanf("%d", &ftemp);

    ctempf = (ftemp - 32) * (5.0f/9.0f);

    printf("Celsius equivalent: %.1f\n", ctempf);

    return 0;
}

// Review and changes made from blind:
// Combined scanf and printf 
// Forgot the & line 12
// Did integer division instead of float division Line 14