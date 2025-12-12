#include<stdio.h>
int hello1();
char character();
float my_float_value();
void main(){
	printf("This is my Main function ");
	printf("\n");
	
	int a =	hello1();
	printf("%d", a);
	
	printf("\n");
	character();
	printf("\n");
	my_float_value();
}

int hello1(){
	printf("This is returning interger value : ");
	return 100;
}

char character(){
	printf("This is charcter ");
	return 'a'; // -> A
}

float my_float_value(){
	printf("This is float ");
	return 3.4;
}