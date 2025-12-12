#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	FILE *file;
	file = fopen("akash.txt", "r");
	if(file == NULL){
		printf("File is not opeing for read that content ");
		exit(1);
	}
	
	printf("Good File is opened for reading \n");
//	int i = fclose(file);
//	printf("i = %d",i);
	printf("Hello ji hello ");
	return 0;
}