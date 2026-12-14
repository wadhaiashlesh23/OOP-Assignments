
#include <stdio.h>

int main()
{
    int roll;
    char name[50];
    float marks;

    // Write data into file
    FILE *fout;

    fout = fopen("student.txt", "w");

    if (fout == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("Enter Name: ");
    scanf("%49s", name);

    printf("Enter Marks: ");
    scanf("%f", &marks);

    fprintf(fout, "%d\n", roll);
    fprintf(fout, "%s\n", name);
    fprintf(fout, "%f\n", marks);

    fclose(fout);

    printf("\nStudent record saved successfully!\n");

    // Read data from file
    FILE *fin;

    fin = fopen("student.txt", "r");

    if (fin == NULL)
    {
        printf("Error reading file!");
        return 1;
    }
    fscanf(fin, "%d %49s %f", &roll, name, &marks);

    printf("\n--- Student Details ---\n");
    printf("Roll Number: %d\n", roll);
    printf("Name: %s\n", name);
    printf("Marks: %.2f\n", marks);

    fclose(fin);

    return 0;
}
