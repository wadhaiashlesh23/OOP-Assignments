
#include <stdio.h>
#include <string.h>

int main()
{
    int empID1 = 101, empID2 = 202;
    int temp;

    // Swap Employee IDs
    printf("Before swap (Employee IDs): %d, %d\n", empID1, empID2);

    temp = empID1;
    empID1 = empID2;
    empID2 = temp;

    printf("After swap (Employee IDs): %d, %d\n\n", empID1, empID2);


    char room1[20] = "A-101";
    char room2[20] = "B-205";
    char tempRoom[20];

    // Swap Room Numbers
    printf("Before swap (Room Numbers): %s, %s\n", room1, room2);

    strcpy(tempRoom, room1);
    strcpy(room1, room2);
    strcpy(room2, tempRoom);

    printf("After swap (Room Numbers): %s, %s\n\n", room1, room2);


    char priority1 = 'H', priority2 = 'L';
    char tempPriority;

    // Swap Priorities
    printf("Before swap (Priorities): %c, %c\n", priority1, priority2);

    tempPriority = priority1;
    priority1 = priority2;
    priority2 = tempPriority;

    printf("After swap (Priorities): %c, %c\n", priority1, priority2);

    return 0;
}
