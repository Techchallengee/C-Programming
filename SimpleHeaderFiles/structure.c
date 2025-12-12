#include<stdio.h>
//create structure
struct Student{
	char *name;
	int age;
	int roll;
	float marks;	
};
void main(){
	struct Student student[2];
	
	for(int i=0; i<2; i++){
		printf("Enter %d student of name : ", i+1);
		scanf("%s", &student[i].name);
		printf("Enter %d student of age : ", i+1);
		scanf("%d", &student[i].age);
		printf("Enter %d student of roll number  : ", i+1);
		scanf("%d", &student[i].roll);
		
		printf("Enter %d student of marks : ", i+1);
		scanf("%f", &student[i].marks);
		printf("\n\n");
	}
	
	printf("\n\n");
	for(int i=0; i<2; i++){
		printf("\nName : %s", &student[i].name); 
		printf("  Age : %d", student[i].age); 
		printf("  Roll : %d", student[i].roll); 
		printf("  Marks : %f \n", student[i].marks);
	}
}