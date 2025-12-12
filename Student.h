#ifndef STUDENT_H
#define STUDENT_H

typedef union {
    int fees;
    int scholarship;
} Fees_detail;

typedef struct {
    int id;
    char name[50];
    int isScholarship;
    Fees_detail fees;
} Student_detail;

void addStudent(Student_detail *student);
void printStudent(Student_detail student);

#endif
