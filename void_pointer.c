#include<stdio.h>
void main(){
	int a = 20;
	char c = 'A';
	
	void *ptr;
	ptr = &a;
	ptr = &c;
	
	printf("Without Void : %d \n",a);
	printf("Without Void : %c \n",c);
	//yaha par hame type pahel 
	printf("With Void : %d \n",*(int *)ptr);
	
}