#include <stdio.h>
#include <math.h>   // Required for pow()

int main()
{
    int r = 5;
    float PI = 3.14;

    printf("Area of circle = %.2f\n", PI * pow(r, 2));

    return 0;
}