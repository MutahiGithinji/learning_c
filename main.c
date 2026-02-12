// C REVISION PROJECT
#include <stdio.h>

int main(){
	// print statement (output: printf())
	printf("Hello World!!");
	
	// basic data types
	// declaring variables
	int num1;
	double num2;
	float num3;
	char char1;
	
	// initializing the varialbles
	num1 = 100;
	num2 = 200.123;
	num3 = 400.123f;
	char1 = 'S';
	
	// you can also initialize the variable during declaration
	char string[] = "Hello world!";
	
	// printing using the appropriate format specifiers
	printf("\n\n---------- VARIABLES ----------\n\n");
	printf("integer = %i\n", num1);
	printf("double = %lf\n", num2);
	printf("float = %f\n", num3);
	printf("character = %s\n", char1);
	
	// ternminate program
	return 0;
}
