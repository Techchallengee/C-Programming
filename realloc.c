//-------------- RE-ALLOC -------------
#include<stdio.h>
#include<stdlib.h>
void main(){
	int *ptr1, *ptr2;
	
	int no;
	printf("Enter size of your memory : ");
	scanf("%d", &no);
	
	ptr1 = (int *) malloc(no*sizeof(int));
	ptr2 = (int *) calloc(no, sizeof(int));
	
	for(int i=0; i<no; i++){
		printf("Enter %d of PTR1 : ", i);
		scanf("%d", ptr1+i);
	}
	
	printf("Printing : \n");
	for(int i=0; i<no; i++){
		printf("%d ", ptr1[i]);
	}
	
	char ch;
	printf("you want to change your size of ptr1 : ");
	scanf(" %c", &ch);
	
	if(ch=='y' || ch=='Y'){
		printf("Enter your new size of ptr1 : ");
		scanf("%d", &no);
		ptr1 = (int *) realloc(ptr1, no*sizeof(int));
		
		for(int i=0; i<no; i++){
			printf("Enter %d of PTR1 : ", i);
			scanf("%d", ptr1+i);
		}
		printf("Printing : \n");
		
		for(int i=0; i<no; i++){
			printf("%d ", ptr1[i]);
		}
	}else{
		printf("\nBye Brother ");
		exit(0);
	}
	
	
	
}