//Q1. Convert Fahrenheit into Celsius

#include <stdio.h>

int main()
{
    float f, c;

    printf("Enter Fahrenheit: ");
    scanf("%f", &f);

    c = (f - 32) / 1.8;

    printf("Celsius = %.2f", c);

    return 0;
}

