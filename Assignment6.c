
#include <stdio.h>
#include <string.h>

struct Employee
{
    int id;
    char name[100];
    float salary;
};

int main()
{
    struct Employee e1, e2;

    // Employee 1
    e1.id = 100;
    strcpy(e1.name, "Ballu");
    e1.salary = 100.78;

    printf("CONSTRUCTOR IS CALLED\n");

    // Employee 2
    e2.id = 101;
    strcpy(e2.name, "Ash");
    e2.salary = 1900.90;

    printf("CONSTRUCTOR IS CALLED\n");

    // Display Employee 1
    printf("\nYour EmployeeID is:- %d\n", e1.id);
    printf("Your Name is:- %s\n", e1.name);
    printf("Your Salary is:- %.2f\n", e1.salary);

    // Display Employee 2
    printf("\nYour EmployeeID is:- %d\n", e2.id);
    printf("Your Name is:- %s\n", e2.name);
    printf("Your Salary is:- %.2f\n", e2.salary);

    // Destructor messages (reverse order)
    printf("\nDESTRUCTOR IS CALLED\n");
    printf("DESTRUCTOR IS CALLED\n");

    return 0;
}
