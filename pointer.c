#include<stdio.h>
void main(){
	
	//pointer with variable 
//	int a = 20;
//	printf("Value of a : %d \n", a); // 20
//	printf("Address of a : %p \n", &a); // 000000000065FE4C 
//	
//	
//	//pointer with array 
//	int arr[4] = {7,5,4,3};
//	
//	for(int i=0; i<=3; i++){
//		printf("%d = %p \n", arr[i], &arr[i]);
//	}
//		for(int i=0; i<=3; i++){
//		printf("%d ", arr[i]);
//	}
//		printf("\n");
//	for(int i=0; i<=3; i++){
//		printf("%p ", arr+i);
//	}
//	printf("\n");
//	printf("Addres of arr : %p \n", arr /* &arr[0]*/);
//	printf("Value of *arr : %d \n", *arr /*arr[0]*/ );
//	printf("Value of arr[1] = *(arr+1): %d \n ", *(arr+1));
//	
	
	
//	printf("%d\n", arr[0]);
//	printf("%p", &arr[0]);
//				2d array

		int arr[2][2] = {{5,4},{7,8}};
		printf("\n\n\n");
		printf("Value of arr[0][0] : %d\n",arr[0][0]); //5
		printf("Value of arr[0][1] : %d\n",arr[0][1]); //4
		printf("Value of arr[1][0] : %d\n",arr[1][0]); //7
		printf("Value of arr[1][1] : %d\n",arr[1][1]);	//8
	
	
		printf("\nUsing Pointer : \n");
		printf("Value of arr[0][0] : %d\n",*(*(arr+0)+0)); //5
		printf("Value of arr[0][1] : %d\n",*(*(arr+0)+1)); //4
		printf("Value of arr[1][0] : %d\n",*(*(arr+1)+0)); //7
		printf("Value of arr[1][1] : %d\n",*(*(arr+1)+1));	//8	
	
	
	
	
	
	
}