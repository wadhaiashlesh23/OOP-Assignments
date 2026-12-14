
#include <stdio.h>

int main()
{
    int id;
    char name[50];
    float salary;

    // Write employee details into file
    FILE *fout;

    fout = fopen("employee.txt", "w");

    if (fout == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    printf("Enter Employee ID: ");
    scanf("%d", &id);

    printf("Enter Employee Name: ");
    scanf("%49s", name);

    printf("Enter Employee Salary: ");
    scanf("%f", &salary);

    fprintf(fout, "%d\n", id);
    fprintf(fout, "%s\n", name);
    fprintf(fout, "%f\n", salary);

    fclose(fout);

    printf("\nEmployee record saved successfully!\n");

    // Read employee details from file
    FILE *fin;

    fin = fopen("employee.txt", "r");

    if (fin == NULL)
    {
        printf("Error reading file!");
        return 1;
    }

    fscanf(fin, "%d %49s %f", &id, name, &salary);

    printf("\n--- Employee Details ---\n");
    printf("Employee ID: %d\n", id);
    printf("Employee Name: %s\n", name);
    printf("Employee Salary: %.2f\n", salary);

    fclose(fin);

    return 0;
}
