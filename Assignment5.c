
#include <stdio.h>
#include <string.h>

struct Student
{
    int id;
    char name[100];
    int rollno;
    int marks;
};

int main()
{
    struct Student s1;

    // Assign parameterized values
    s1.id = 26150;
    strcpy(s1.name, "Ashlesh Wadhai");
    s1.rollno = 172;
    s1.marks = 90;

    // Display Student Details
    printf("************STUDENT ADMISSION DETAILS**********\n");

    printf("Your StudentID is: %d\n", s1.id);
    printf("Your Full Name is: %s\n", s1.name);
    printf("Your RollNo is: %d\n", s1.rollno);
    printf("Your Obtained Marks are: %d\n", s1.marks);

    return 0;
}
