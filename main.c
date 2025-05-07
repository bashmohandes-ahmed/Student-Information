#include <stdio.h>

int main()
 {
    char name[50];

    int age;

    int studentID;

    char major[50];

    printf("Enter Student Name: ");


    fgets(name, sizeof(name), stdin);

    printf("Enter Age: ");

    scanf("%d", &age);

    printf("Enter Student ID: ");

    scanf("%d", &studentID);


    getchar();

    printf("Enter Major: ");

    fgets(major, sizeof(major), stdin);


    printf("\n--- Student Information ---\n");

    printf("Name      : %s", name);

    printf("Age       : %d\n", age);

    printf("Student ID: %d\n", studentID);

    printf("Major     : %s", major);

    return 0;
}
