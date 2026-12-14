
#include <stdio.h>
#include <string.h>

int main()
{
    char data[500];
    FILE *fout;

    // Create and write into file
    fout = fopen("document.txt", "w");

    if (fout == NULL)
    {
        printf("Error creating file!");
        return 1;
    }

    printf("Enter document content: ");
    fgets(data, sizeof(data), stdin);
    data[strcspn(data, "\n")] = '\0';

    fprintf(fout, "%s\n", data);
    fclose(fout);

    printf("\nFile created successfully!\n");

    // Append additional content
    FILE *fout2;

    fout2 = fopen("document.txt", "a");

    if (fout2 == NULL)
    {
        printf("Error updating file!");
        return 1;
    }

    printf("\nEnter additional content: ");
    fgets(data, sizeof(data), stdin);
    data[strcspn(data, "\n")] = '\0';

    fprintf(fout2, "%s\n", data);
    fclose(fout2);

    printf("File updated successfully!\n");

    // Read file content
    FILE *fin;

    fin = fopen("document.txt", "r");

    if (fin == NULL)
    {
        printf("Error reading file!");
        return 1;
    }

    printf("\n--- Document Content ---\n");

    while (fgets(data, sizeof(data), fin) != NULL)
    {
        printf("%s", data);
    }

    fclose(fin);

    return 0;
}
