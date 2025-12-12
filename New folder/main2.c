#include <stdio.h> 
#include <stdlib.h>
int main(int argc, char *argv[]) {
	
	//file create karane ke rules hote hai ki 
	//pahle open hoti hai 
	//phir r w a
	//phir close
	
	//buffer kya hota hai -> buffer like a area that stores varibale and string before print on the screen
	/*
		file open karane ke liye use hota hai -> fopen() -> NULL
		or file closing ke liye use hota ha   -> fclose() -> EOF
		
		syntax : 
				 FILE *fopen(const char *filename , const char *mode ); -> POINTER
	*/
	
//	FILE *file;
//	*file = fopen("hello.txt", "r");
//	
//	if(file == NULL){
//		printf("Error in opening file \n");
//		exit(0);
//	}
	
	printf("File is opened successfully ");
	
	
	return 0;
}