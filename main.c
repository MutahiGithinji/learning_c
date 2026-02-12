// C STUDY PROJECT (learning through coding exercises)
#include <stdio.h>

int main(){
	// print statement (output: printf())
//	printf("Hello World!!");
//	
//	// basic data types
//	// declaring variables
//	int num1;
//	double num2;
//	float num3;
//	char char1;
//	
//	// initializing the varialbles
//	num1 = 100;
//	num2 = 200.123;
//	num3 = 400.123f;
//	char1 = 'S';
//	
//	// you can also initialize the variable during declaration
//	char string[] = "Hello world!";
//	
//	// printing using the appropriate format specifiers
//	printf("\n\n---------- VARIABLES ----------\n\n");
//	printf("integer = %i\n", num1);
//	printf("double = %lf\n", num2);
//	printf("float = %f\n", num3);
//	printf("character = %s\n", char1);
	
	// accepting data from user
	//	initialize variable
	char name[10];
	
	printf("---------- ACCEPTING USER INPUT ----------\n\n");
	printf("Please enter employee's first name: ");
	// assign variable from input
	scanf("%s", &name);
	
	printf("Hello %s\n", name);
	
	// operators and type casting
	// arithmetic operators using an example: 
	// (1) a simple salary deduction calculator
	double gross_salary, tax_deduction, sha_deduction, net_salary;
	double tax_rate = (double) 16 / 100;
	double sha_rate = (double) 6 / 100;
	
	// get input from user
	printf("Please enter your gross salary : ");
	scanf("%lf", &gross_salary);
	
	// calculations
	printf("Gross salary : %lf\n", gross_salary);
	sha_deduction = gross_salary * sha_rate;
	printf("Sha deductions : %lf\n", sha_deduction);
	gross_salary -= sha_deduction;
	tax_deduction = gross_salary * tax_rate;
	printf("Tax deductions : %lf\n", tax_deduction);
	net_salary = gross_salary - tax_deduction;
	
	// print out result (net salary)
	printf("Your net salary is %.2lf \n", net_salary);
	
	// ternminate program
	return 0;
}
