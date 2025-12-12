#include<stdio.h>
void main(){
	int *ptr;
	int size;
	printf("Enter size of your array : ");
	scanf("%d", &size);
	
	for(int i=0; i<size; i++){
		printf("Enter %dth index of your array : ", i);
		scanf("%d", &ptr[i]);
	}
	
	printf("\nPrinting Array : \n");
	for(int i=0; i<size; i++){
		printf("%d ", ptr[i]);
	}

	
}