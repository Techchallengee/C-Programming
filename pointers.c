#include<stdio.h>
void main(){
	int arr[2][2] = {{2,5},{6,7}};
	
	printf("Outer Box : \n");
	printf("First box of Address : %p \n", &arr[0]);
	printf("Second box of Address : %p \n", &arr[1]);
	
	printf("Inner box : \n");
	printf("First box : \n");
	printf("First box of outer First box : %p ", *arr);
	
	
	
}