//-------------- FREE ------------
#include<stdio.h>
#include<stdlib.h>
void main(){
	int *ptr;
	// pointer = (type*) calloc(no, sizeof(type));
		int size;
		printf("Enter size of your memory: ");
		scanf("%d", &size);
		ptr    = (int*) calloc(size, sizeof(int));
		
		if(ptr == 0){
			printf("Memory is empty ");
			exit(0);	
		}
		//value assign 
		for(int i=0; i<size; i++){
			printf("Enter %d Value : ", i+1);
			scanf("%d", ptr+i);
		}
		
		//My memory is full
		printf("\nMemory is full \n");
		
		for(int i=0; i<size; i++){
			printf("%d ", ptr[i]);
		}		
		free(ptr);

		
}