#include<stdio.h>
void main(){
	int  size_of_int = sizeof(int);
	int size_of_char= sizeof(char);
	int size_of_double = sizeof(double);
	int  size_of_float  = sizeof(float);
	
	
	printf("Size of Int : %d \n", size_of_int);
	printf("Size of Char : %d \n", size_of_char);
	printf("Size of Double : %d \n", size_of_double);
	printf("Size of Float : %d \n", size_of_float);
}