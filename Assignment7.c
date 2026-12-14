
#include <stdio.h>
#include <string.h>

struct Human
{
    char name[100];
    int age;
    char contact[20];
};

struct Student
{
    struct Human h;
    int rollno;
    char branch[50];
};

int main()
{
    struct Student s1;

    // Input Personal Details
    printf("Enter Your Full Name:-\n");
    fgets(s1.h.name, 100, stdin);
    s1.h.name[strcspn(s1.h.name, "\n")] = '\0';

    printf("Enter Your Age:-\n");
    scanf("%d", &s1.h.age);

    printf("Enter Contact Number:-\n");
    scanf("%19s", s1.h.contact);

    // Display Personal Details
    printf("\n******************Personal Details**************\n");
    printf("Your Full Name is:- %s\n", s1.h.name);
    printf("Your Age is:- %d\n", s1.h.age);
    printf("Your Contact Number is:- %s\n", s1.h.contact);

    // Input Student Details
    printf("Enter Your University Rollno:-\n");
    scanf("%d", &s1.rollno);

    printf("Enter Your Branch:-\n");
    scanf("%49s", s1.branch);

    // Display Student Details
    printf("Your University RollNo is:- %d\n", s1.rollno);
    printf("Your Branch is:- %s\n", s1.branch);

    return 0;
}
