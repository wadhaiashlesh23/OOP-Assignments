
#include <stdio.h>

int main()
{
    int d1 = 100;
    float d2 = 25.5;
    char d3[] = "Hello World";

    printf("Stored Data: %d\n", d1);

    printf("Stored Data: %.1f\n", d2);

    printf("Stored Data: %s\n", d3);

    return 0;
}
