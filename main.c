#include <stdio.h>
#include <string.h>

static void strip_newline(char *text) {
    text[strcspn(text, "\r\n")] = '\0';
}

int main(void) {
    char name[50];
    char major[50];
    int age;
    int studentID;

    printf("Enter Student Name: ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        fprintf(stderr, "Error: could not read the student name.\n");
        return 1;
    }
    strip_newline(name);
    if (name[0] == '\0') {
        fprintf(stderr, "Error: student name must not be empty.\n");
        return 1;
    }

    printf("Enter Age: ");
    if (scanf("%d", &age) != 1 || age < 1 || age > 120) {
        fprintf(stderr, "Error: age must be a whole number between 1 and 120.\n");
        return 1;
    }

    printf("Enter Student ID: ");
    if (scanf("%d", &studentID) != 1 || studentID <= 0) {
        fprintf(stderr, "Error: student ID must be a positive whole number.\n");
        return 1;
    }
    getchar(); /* consume the newline left by scanf */

    printf("Enter Major: ");
    if (fgets(major, sizeof(major), stdin) == NULL) {
        fprintf(stderr, "Error: could not read the major.\n");
        return 1;
    }
    strip_newline(major);
    if (major[0] == '\0') {
        fprintf(stderr, "Error: major must not be empty.\n");
        return 1;
    }

    printf("\n--- Student Information ---\n");
    printf("Name      : %s\n", name);
    printf("Age       : %d\n", age);
    printf("Student ID: %d\n", studentID);
    printf("Major     : %s\n", major);
    return 0;
}
