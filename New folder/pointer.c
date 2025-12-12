#include<stdio.h>
void line(int *str){
	printf("%s", str);
}
void main(){
	int a = 20;
	// a ki value -> %d, a
	printf("A is : %d\n", a);
	
	// a ka Address -> %p , &a
	printf("Address of A is : %p", &a);
	
	///////////////////////////Array////////////////////////////////////
	
	// type array_name[size] = {};
	//			  0,1,2,3,4
	int arr[5] = {5,4,3,1,2};
	
	//for, while, do-while
	line("\n\n");
	printf("Value of Arr : \n");
	for(int i=0; i<=4; i++){
		printf("%d ", arr[i]);
	}
	
	//Re-Initialization
	
	
	 arr[0] = 15;
	 arr[1] = 24;
	 arr[2] = 43;
	 arr[3] = 61;
	 arr[4] = 82;
	
	line("\n\n");
	printf("Value of Arr : \n");
	for(int i=0; i<=4; i++){
		printf("%d ", arr[i]);
	}
	
	printf("\n\nAddress of Arr : \n");
	printf("Address of 0 : %p \n", &arr[0]);
	printf("Address of 1 : %p  \n", &arr[1]);
	printf("Address of 2 : %p  \n", &arr[2]);
	printf("Address of 3 : %p  \n", &arr[3]);
	printf("Address of 4 : %p  \n", &arr[4]);
	
	printf("\n\nAddress of Arr : \n");
	for(int i=0; i<=4; i++){
		printf("Address of %d : %p \n",i, &arr[i]);
	}
	
	line("\n\n\n");
	int brr[5] = {25,4,3,1,2};
	
	printf(" 1 Index : %d\n", brr[0]);
	printf(" 1 Index : %d\n", *brr);
	printf(" 1 Index : %d\n", *(brr+0));
	printf(" 1 Index : %d\n", *(0+brr));
	printf(" 1 Index : %d\n", 0[brr]);
	
	line("\n\n\n");
	int crr[5] = {35,4,3,1,2};
	printf("using loop : \n");
	for(int i = 0; i<=4; i++){
		printf("%d Index of : %d\n",i, *(crr+i));
	}

	line("\n\n\n");
	int drr[5] = {65,4,3,1,2};
	int (*prr)[5] = &drr;
	
	int k = 0;
	while(k<=4){
		printf("%d index of drr : %d\n" ,k,(*prr)[k]);
		k++;
	}
	
	
	
	
	
}