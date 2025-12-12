#include<stdio.h>
union Person{
	int id;
	int age;
};
void main(){
	union Person person;
	person.id = 10;
//	person.age = 20;
	printf("Id is : %d\n", person.id);
	printf("Age is: %d", person.age);
}