#include<stdio.h>
void sum(int a /*10*/ , int b /*20*/, int *c /*0*/){
	printf("Sum is in function : %d \n", a+b);
	*c = a + b;
	printf("Result of c is : %d\n", *c);
}
void main(){
	int a = 10;
	int b = 20;
	int c = 0;
	 
	 // jab function return hua to jo value pahale vahi update ho gayi
	
	//void does not return anything
	sum(a,b,&c); //// ----------> function  value sum 
	printf("\nIn Main Function : \n");
	printf("Result of c is : %d\n", c); //30
	
	
}