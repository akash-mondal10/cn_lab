#include <stdio.h>
#include <stdlib.h>

typedef struct info {
    int roll_no;
    char name[50];
    float CGPA;
} info;

void printInfo(info *student) {
    printf("Roll No: %d\n", student->roll_no);
    printf("Name: %s\n", student->name);
    printf("CGPA: %.2f\n", student->CGPA);
}

int main() {
    info student;

    // Assign values
    int roll_no;
    printf("Enter Roll No: ");
    scanf("%d", &roll_no);
    student.roll_no = roll_no;
    
    printf("Enter Name: ");
    scanf(" %[^\n]", student.name);
    printf("Enter CGPA: ");
    scanf("%f", &student.CGPA);
    printf("\n");

    // Pass structure by address
    printInfo(&student);

    return 0;
}