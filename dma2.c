#include<stdio.h>
#include<stdlib.h>
void main(){
	//1 pointer 
	
	while(1){
		int no;
		int *ptr;
		printf("\nEnter size of your memory : ");
		scanf("%d", &no);
		ptr = (int*) malloc(2*sizeof(int));
		
		if(ptr == NULL){
			printf("Memory is empty ");
			exit(0);	
		}	
		
		// agar data hoga to mai usme data dal sakta hu
		for(int i=0; i<no; i++){
			printf("Enter %d value :  ", i+1);	
			scanf("%d", ptr+i);
		}
		
		//My memory is full
		printf("\nMemory is full \n");
		
		for(int i=0; i<no; i++){
			printf("%d ", ptr[i]);	
		}
		
		
		
	}
	
	
}