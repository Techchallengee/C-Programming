#include "Student.h"
#include <stdio.h>

void addStudent(Student *student){
	//puts, printf, scanf --> stdio.h
	puts("\n============STUDENT DETAILS ==========/n");
	printf("Enter Student Id : ");
	scanf("%d", &student->id);
	
	//buffer clean
	fflush(stdin);
	//getchar();
	
	printf("Enter Student Name : ");
	scanf("%49[^\n]",student->name); // akash , akash kumar
	
	printf("Which type of you: Scholarship/fee \n");
	puts("1. Scholarship");
	puts("2. Fee");
	
	printf("Enter your choice : ");
	scanf("%d", &student->student_type);
	
	//if-else-ladder
//	if(student->student_type == 1){
//		//scholarship
//	}else if(student->student_type == 2){
//		//fee
//	}else{
//		//Invalid input Try Again
//	}
	//switch-case
	switch(student->student_type){
		case 1 : 
			//scholarship
			printf("Enter Scholarship Amount : ");
			scanf("%d", &student->fees.scholarship);
		break;
		
		case 2 :
			//fee
			printf("Enter Fee Amount : ");
			scanf("%d", &student->fees.fee);
		break;
		
		default : 
			//invalid input
			printf("\nInvalid Input : Try Again \n\n");
	}
	
	
	printf("\n=========== STUDENT ADDED SUCCESSFULLY ============\n\n");
}

void printStudent(Student student){
	
	printf("\n=========== STUDENTS ============\n\n");
	printf("Id : %d\n", student.id);
	printf("Name : %s\n", student.name);
	
	//fee , scholarship -> 1 , 2
	if(student.student_type == 1){
		//scholarship
		printf("Scholarship : %d\n", student.fees.scholarship);
	}else{
		//fee
		printf("Fee : %d \n", student.fees.fee);
	}
	printf("\n\n");
}