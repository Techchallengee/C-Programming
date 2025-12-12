#include <stdio.h>
#include <stdlib.h>
#include "Student.h"

int main() {

    Student_detail student_detail;
    int choice;

    while(1){
        printf("\n======== MENU =========\n");
        printf("1. Add Student \n");
        printf("2. Print Student \n");
        printf("3. Exit\n");
        
        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                addStudent(&student_detail);
                break;

            case 2:
                printStudent(student_detail);
                break;

            case 3:
                exit(0);
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
