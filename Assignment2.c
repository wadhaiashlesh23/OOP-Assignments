
#include <stdio.h>
#include <string.h>

struct Employee
{
    char name[100];
    int employid;
    char department[100];
    int workinghours;
    int salary;
};

int main()
{
    struct Employee e1;

    printf("Enter the Name of the Employee:\n");
    fgets(e1.name, 100, stdin);
    e1.name[strcspn(e1.name, "\n")] = '\0';

    printf("Enter the EmployeeId:\n");
    scanf("%d", &e1.employid);
    getchar();

    printf("Enter the Name of the Department:\n");
    fgets(e1.department, 100, stdin);
    e1.department[strcspn(e1.department, "\n")] = '\0';

    printf("Enter the Workinghours of the Employee:\n");
    scanf("%d", &e1.workinghours);

    printf("Enter the Salary of the Employee:\n");
    scanf("%d", &e1.salary);

    // Display Employee Details
    printf("\n************EMPLOYEE DETAILS*************\n");

    printf("The Name of the Employee is: %s\n", e1.name);
    printf("The EmployeeID of Employee is: %d\n", e1.employid);
    printf("The Department of the Employee is: %s\n", e1.department);
    printf("The Workinghours of the Employee is: %d\n", e1.workinghours);
    printf("The Salary of the Employee is: %d\n", e1.salary);

    return 0;
}
