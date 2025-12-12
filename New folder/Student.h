#ifndef STUDENT_H
#define STUDENT_H
	//code
	
//	union FeesDetails{
//		int fee;
//		int scholarship
//	};

//	
//	struct Student{
//		int id;
//		char name[50];
//		union FeesDetails fees;	
//	};

	//typedef are used to change the existing variable name

	typedef union {
		int fee;
		int scholarship;
	}FeeType;
	
	//typedef are used to change the existing variable name
	typedef struct {
		int id;
		char name[50];
		int student_type;
		//FeeType is my union data type
		FeeType fees;
	}Student;

	//add student is a function that take address of student pointer 
	//when I access member of pointer student with the help of arrow (->)
	//student->id
	//student->name
	//student->fees.fee;
	void addStudent(Student *student); // -> 
	//printStudent is a function that take object of Student 
	//When I access value of a union with the help of . sign because union is not my pointer
	void printStudent(Student student); // .



#endif