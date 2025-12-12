#include<stdio.h>
#include<string.h>
struct Student1{
	int id;
	char name[50]; // ye 1 memory bana lega
	int age;
	float marks;
};
struct {
	int id;
	char *name;
	int age;
	float marks;
}student2 = {2,"bikash",40, 40.5};
struct Student3{
	int id;
	char name[50];
	int age;
	float marks;
}student3;
// struct is like global varibale 

union Student4{
	int id;
	int age;
};


void main(){
	
	struct Student1 stu1 = {1, "akash", 20, 20.5};
	//read karane ke liye . dot 
	printf("============STUDENT 1 ================\n\n");
	printf("My Id is %d \n", stu1.id);
	printf("My Name is = %s \n", stu1.name);
	printf("My Age is = %d \n", stu1.age);
	printf("My marks is = %f \n", stu1.marks);
	
	printf("\n============STUDENT 2 ================\n\n");
	printf("My Id is %d \n",student2.id);
	printf("My Name is = %s \n", student2.name);
	printf("My Age is = %d \n", student2.age);
	printf("My marks is = %f \n", student2.marks);	

	printf("\n============STUDENT 3 ================\n\n");	
	
	student3.id = 3;
//	student3.name = "SACHIN";
	strcpy(student3.name, "SACHIN");
	student3.age = 50;
	student3.marks = 12.9;
	printf("My Id is %d \n",student3.id);
	printf("My Name is = %s \n", student3.name);
	printf("My Age is = %d \n", student3.age);
	printf("My marks is = %f \n", student3.marks);	
	
	
	
	////////////////// WITH ARRAY //////////////
	printf("\n\n======USING LOOP======\n\n");
	struct Student1 student_array[3];
	for(int i=0; i<1; i++){
		printf("Enter %dth index of id : ", i);
		scanf("%d", &student_array[i].id);
		printf("Enter %dth index of name : ", i);
		scanf(" %s", student_array[i].name);
		printf("Enter %dth index of age : ", i);
		scanf("%d", &student_array[i].age);
		printf("Enter %dth index of marks : ", i);
		scanf("%f", &student_array[i].marks);
		printf("\n\n");
	}
	printf("======OUTPUT======\n");
	
	for(int i=0; i<1; i++){
		printf("Id : %d \n", student_array[i].id); 
		printf("Name: %s \n", student_array[i].name); 
		printf("Age : %d \n", student_array[i].age); 
		printf("Marks: %f \n",student_array[i].marks);
		printf("\n\n");
	}
	
	printf("======UNION======\n");
	
	union Student4 student4;
	student4.id = 40;
	printf("Age is %d ", student4.age);
	student4.age = 50;
	printf("Id is %d ", student4.id);
	
}