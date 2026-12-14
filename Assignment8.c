
#include <stdio.h>
#include <string.h>

struct Person
{
    char name[100];
    int age;
};

struct Employee
{
    struct Person p;
    int id;
    float salary;
};

struct Manager
{
    struct Employee e;
    char department[100];
};

int main()
{
    struct Manager m1;

    // Person Details
    printf("Enter Your Full Name:-\n");
    fgets(m1.e.p.name, 100, stdin);
    m1.e.p.name[strcspn(m1.e.p.name, "\n")] = '\0';

    printf("Enter Age:-\n");
    scanf("%d", &m1.e.p.age);

    printf("**********PERSON DETAILS BEGINS***********\n");
    printf("Your Full Name is:- %s\n", m1.e.p.name);
    printf("Your Age is:- %d\n", m1.e.p.age);

    // Employee Details
    printf("Enter Your EmployeeID is:-\n");
    scanf("%d", &m1.e.id);

    printf("Enter Your Salary:-\n");
    scanf("%f", &m1.e.salary);

    printf("*************EMPLOYEE DETAILS BEGINS***************\n");
    printf("Your EmployeeID is:- %d\n", m1.e.id);
    printf("Your Salary is:- %.2f\n", m1.e.salary);

    // Manager Details
    getchar();

    printf("Enter Your Department:-\n");
    fgets(m1.department, 100, stdin);
    m1.department[strcspn(m1.department, "\n")] = '\0';

    printf("***********MANAGER DETAILS BEGINS******************\n");
    printf("Your Department is:- %s\n", m1.department);

    return 0;
}
