#include <stdio.h>
#include <stdlib.h>
#include "Student.h" // addStudent(Student *student), printStudent(Student student)
int main(int argc, char *argv[]) {
	int choice ;
	Student student; 
	while(1){
		puts("\n================= STUDENT RECORD MANAGEMENT ===========");
		puts("1. Add Student");
		puts("2. Print Student");
		puts("3. Exit");
		
		printf("Enter your choice : ");
		scanf("%d", &choice);
		
		//if else ladder
		if(choice == 1){
			addStudent(&student);
		}else if(choice == 2){
			printStudent(student);
		}else if(choice == 3){
			exit(0);
		}else{
			puts("Invalid Choice : Try Again \n\n");
		}
	}
	return 0;
}