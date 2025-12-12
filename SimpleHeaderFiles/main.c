#include <stdio.h>
#include <stdlib.h>
#include "message.h"
#include "calculation.h"
int main(int argc, char *argv[]) {
	
	print_message("AKASH"); //Hello AKASH
	int first , second;
	printf("Enter first and second number : ");
	scanf("%d %d", &first , &second);
	
	int result = calculation(first, second);
	
	printf("\nAddition is %d  ", result);
	return 0;
}