// call by value
#include<stdio.h>
void call_by_value(int a, int b){
	printf("Result is : %d", a+b);
}
void call_by_refrence(int *ptr){
	*ptr = 1000;
}
void main(){
	int a = 20;
	
	call_by_value(4,5);
	printf("A is : %d\n", a); // 20
	call_by_refrence(&a);
	
	printf("A is : %d\n", a); // ? 1000
	
	
}