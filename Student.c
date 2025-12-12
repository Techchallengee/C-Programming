#include "Student.h"
#include <stdio.h>

void addStudent(Student_detail *student){
    printf("\n=============== ADD STUDENT =========\n");

    printf("Enter Student Id : ");
    scanf("%d", &student->id);

    fflush(stdin);

    printf("Enter Student Name : ");
    scanf(" %[^\n]", student->name);   // full name allowed

    printf("Are you scholarship student? (1 = Yes, 0 = No): ");
    scanf("%d", &student->isScholarship);

    if(student->isScholarship == 1){
        printf("Enter scholarship amount : ");
        scanf("%d", &student->fees.scholarship);
    } else {
        printf("Enter fee amount : ");
        scanf("%d", &student->fees.fees);
    }
}

void printStudent(Student_detail student){
    printf("\n=========== STUDENT DETAILS ===========\n");
    printf("Student Id : %d\n", student.id);
    printf("Student Name : %s\n", student.name);

    if(student.isScholarship == 1){
        printf("Scholarship : %d\n", student.fees.scholarship);
    } else {
        printf("Fee : %d\n", student.fees.fees);
    }
}
