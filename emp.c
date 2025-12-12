#include<stdio.h>
#include<stdlib.h>
//yaha function difine karate banayenge niche
//yaha par store karane ke liye *id ke address ko -> **id
void addEmployee(int **id /* null */, char (**name) [50] /* null */, int **salary /* null */, int *no_of_employee /* 0 */){
	//memory assign 
	// no_of_employee = 5
	
	(*no_of_employee)++;
	
	
	*id = (int *) realloc(*id, (*no_of_employee) * sizeof(int));
	// no_of_employee means = total employee , you want to add in yout project
	*name = realloc(*name, (*no_of_employee) * 50 * sizeof(char));
	*salary = (int *) realloc(*salary, (*no_of_employee) * sizeof(int));
	
	// get id of the employee  => 1
	int idx = (*no_of_employee) - 1; // => 0
	(*id)[idx] = *no_of_employee;
	
	printf("Enter Employee Name : ");
	//%49 ---> \n -> enter press na ho tab tak value leta rah
	//agar buffer mai kuchh pada hoga to remove ho jaye 
	getchar();
	scanf("%49[^\n]", (*name)[idx]);
	
	printf("Enter salary : ");
	scanf("%d", &(*salary)[idx]);
	
	printf("Employee Added Successfully \n\n");
	
}
void listEmployee(int *id, char name[][50] , int * salary, int no_of_employee){
	if(no_of_employee == 0){
		printf("No Employee founded ");
		return;
	}
	
	printf("\n\n======================= Employee List ========================\n");
	for(int i=0; i<no_of_employee; i++){
		int *e_id = &id[i];
		char *e_name = name[i];
		int *e_salary = &salary[i];
		
		//jo employee aye hai unko print kara dunga
		printf("\nID : %d  Name : %s Salary : %d \n", *e_id, e_name, *e_salary);
	}
}
void updateEmployee(int *id , int *salary, int no_of_employee){
	int emp_id;
	printf("Enter employee id to update salary : ");
	scanf("%d", &emp_id);
	
	if(emp_id < 1 || emp_id > no_of_employee){
		printf("Invalid Id \n");
	}
	
	int newSalary;
	printf("Enter salary : ");
	scanf("%d", &newSalary);
	salary[ emp_id - 1 ] = newSalary;
	
	printf("Salary Updated Successfully ");
	
	
}
void deleteEmployee(int **id, char (**name)[50], int **salary, int *no_of_employee){
	int emp_id;
	printf("Enter employee id you want to delete it : ");
	scanf("%d" , &emp_id);
	
	if(emp_id < 1 || (*no_of_employee) < emp_id){
		printf("%d id is not exits : Invalid employee id \n");
		return;
	}
	
	for(int i= emp_id-1; emp_id < *no_of_employee; i++ ){
		//swaping
		//id
		(*id)[i] = (*id)[i+1];
		//name swap ===> name 1 character array
		for(int j=0; j<50; j++){
			(*name)[i][j] = (*name)[i+1] [j];
			//name array, i => ith index, j=> name |=| name -> array -> i+1 index -> j , j mera name h
		}
		//salary
		(*salary)[i] = (*salary)[i+1];
	}
	
	(*no_of_employee)--;
	
	//size kam hone ke bad jo memory hai usako realloc karunga
	*id = realloc(*id, (*no_of_employee) * sizeof(int));
	*name = realloc(*name, 50 * (*no_of_employee) * sizeof(char));
	*salary = realloc(*salary, (*no_of_employee)*sizeof(int));
	
	printf("Employee Deleted Successfully \n\n");
	
	
	
}
void main(){
	
	int choice;
	int *id = NULL;
	char (*name)[50] = NULL;
	int *salary = NULL;
	int no_of_employee = 0;
	
	// 1 means = true
	while(1){
		printf("\n================== SIMPLE EMPLOYEE MANAGEMENT SYSTEM =================\n");
		puts("1. Add Employee ");
		puts("2. List of Employee ");
		puts("3. Update Employee ");
		puts("4. Delete Employee ");
		puts("5. Exit ");
		
		printf("Enter your choice : ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1:
				// pointer ka address 
				
				//&id = *id
				addEmployee(&id /* null */, &name /* null */, &salary /* null */, &no_of_employee/* 0 */);
			break;
			case 2:
				listEmployee(id, name , salary,no_of_employee);
			break;
			case 3:
				updateEmployee(id , salary, no_of_employee);
			break;
			case 4:
//				deleteEmployee(&id, &name, &salary, &no_of_employee);
			break;
			case 5:
				//stdlib
				exit(0);
			break;
			default:
				printf("\nInvalid Choice : Please Try Again \n");
			
			
		}	
	}	
}