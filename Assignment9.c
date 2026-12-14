
#include <stdio.h>

struct Vehicle
{
    char id[30];
    char model[50];
};

struct Car
{
    struct Vehicle v;
    int seats;
};

struct Truck
{
    struct Vehicle v;
    float capacity;
};

int main()
{
    struct Car c;
    struct Truck t;

    // Car Details
    printf("--- Enter Car Details ---\n");

    printf("Enter Vehicle ID and Model: ");
    scanf("%29s %49s", c.v.id, c.v.model);

    printf("Enter Seats: ");
    scanf("%d", &c.seats);

    printf("ID: %s\n", c.v.id);
    printf("Model: %s\n", c.v.model);
    printf("Seats: %d\n", c.seats);

    // Truck Details
    printf("\n--- Enter Truck Details ---\n");

    printf("Enter Vehicle ID and Model: ");
    scanf("%29s %49s", t.v.id, t.v.model);

    printf("Enter Cargo Capacity (tons): ");
    scanf("%f", &t.capacity);

    printf("ID: %s\n", t.v.id);
    printf("Model: %s\n", t.v.model);
    printf("Capacity: %.2f tons\n", t.capacity);

    return 0;
}
