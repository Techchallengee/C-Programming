#include<stdio.h>
void main(){
//	int arr[5] = {1,2,3,4,5};
//	int *p = &arr[5];
//	printf("Address of arr[5] : %p \n", arr[5]);
//	printf("Address of arr : %p \n", arr);
//	printf("Address of p : %p \n", p);
//	printf("Address of arr[5][0] : %p \n", arr+1);

	int arr[2][2] = {{1,2},{3,4}};
	//arr[2][2]
	printf("print arr[2][2] : %p \n", &arr[2][2]);
	//arr[0][]
	printf("\tprint arr[0][]  : %p \n", arr+0);
	//arr[0][1]
	printf("\t\tprint arr[0][1]  : %p \n", *arr+1);
	//isako bhi plus ki form m likho 
	printf("\tprint arr[1][]  : %p \n", arr+1);
	 
	
	


}