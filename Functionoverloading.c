
#include <stdio.h>

int main()
{
    int m1 = 10, m2 = 20;
    int m3 = 30, m4 = 12;
    float m5 = 10.78f, m6 = 20.23f;

    // Average of two integer marks
    printf("The Average Marks are:- %.2f\n", (m1 + m2) / 2.0);

    // Average of three integer marks
    printf("The Average Marks are:- %.2f\n", (m3 + m4 + 0) / 2.0);

    // Average of two float marks
    printf("The Average Marks are:- %.2f\n", (m5 + m6) / 2.0);

    return 0;
}
