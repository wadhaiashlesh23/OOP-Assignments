
#include <stdio.h>

int main()
{
    int a = 85, b = 92;
    double c = 499.99, d = 450.50;
    float e = 36.7f, f = 37.1f;

    // Find Maximum Mark
    if (a > b)
        printf("Max Mark: %d\n", a);
    else
        printf("Max Mark: %d\n", b);

    // Find Maximum Price
    if (c > d)
        printf("Max Price: %.2lf\n", c);
    else
        printf("Max Price: %.2lf\n", d);

    // Find Maximum Reading
    if (e > f)
        printf("Max Reading: %.1f\n", e);
    else
        printf("Max Reading: %.1f\n", f);

    return 0;
}
