#include<stdio.h>
int multiply(int first, int second, char oprator){
	
	switch(oprator){
		case '+':
			return (first + second);
		break;
		case '-':
			return (first - second);
		break;
		case '*':
			return (first * second);
		break;
		case '/':
			if(first < second){
				return -1;
			}else{
				return (first / second);
			}
		break;
		default : 
			return -1;
	}
	
}
void main(){
	
	int first, second;
	int result;
	printf("Enter first number : ");
	scanf("%d",&first); // sidha memory m jayega 
	printf("Enter second number : ");
	scanf("%d" ,&second); // ye bhi sidha memory mai jayega 
	
	char ch;
	printf("Enter your oprator : + - * / \n");
	scanf(" %c", &ch);
	
	result = multiply(first, second, ch);
	if(result == -1){
		printf("\nSomething went wrong ");
	}
	printf("Result is : %d ",result );
	
	
}